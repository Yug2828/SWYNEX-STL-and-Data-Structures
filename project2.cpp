
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Participant {
    string name;
    int id;
    int Tpnt=0, Ctask=0, Atask=0;

public:
    void get(int pid) {
        id = pid;
        cout << "Enter participant name: ";
        cin >> name;
    }

    void view() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Total Points: " << Tpnt << endl;
        cout << "Completed Tasks: " << Ctask << endl;
        cout << "Pending Tasks: " << Atask << endl;
    }

    int getid() {
        return id;
    }

    int getpoints() {
        return Tpnt;
    }

    int getcompleted() {
        return Ctask;
    }

    void completed() {
        Ctask++;
    }

    void addtask() {
        Atask++;
    }

    void removetask() {
        Atask--;
    }

    void addpt(int pnt) {
        Tpnt += pnt;
    }
};

class Task {
    int Tid, to, prio, points=0;
    string Tname, deadline, ctime;
    bool comp=false;

public:
    void Tget(int tid, int pid) {
        Tid = tid;
        to = pid;

        cout << "Task name: ";
        cin >> Tname;

        cout << "Priority (1-High, 2-Medium, 3-Low): ";
        cin >> prio;

        while(prio < 1 || prio > 3) {
            cout << "Enter valid priority: ";
            cin >> prio;
        }

        cout << "Deadline (HH:MM): ";
        cin >> deadline;

        int status;
        cout << "Completed? (1-Yes, 0-No): ";
        cin >> status;

        if(status == 1) {
            cout << "Completion time (HH:MM): ";
            cin >> ctime;

            comp = true;

            if(ctime < deadline)
                points = 15;
            else if(ctime == deadline)
                points = 10;
            else
                points = 5;
        }
    }

    void Tview() {
        cout << "Task ID: " << Tid
             << " | Name: " << Tname
             << " | Assigned To: " << to
             << " | Priority: " << prio
             << " | Deadline: " << deadline
             << " | Points: " << points
             << " | Status: ";

        if(comp)
            cout << "Completed";
        else
            cout << "Pending";

        cout << endl;
    }

    int getpriority() {
        return prio;
    }

    string getdeadline() {
        return deadline;
    }

    bool iscompleted() {
        return comp;
    }

    bool compare(Task t) {
        if(prio != t.prio)
            return prio < t.prio;

        if(deadline != t.deadline)
            return deadline < t.deadline;

        return Tid < t.Tid;
    }

    int getpoints() {
        return points;
    }
};

class TaskSchedule {
    vector<Participant> par;
    vector<Task> task;
    int Pid=100, Tid=500;

public:
    void input() {
        int n, nt;

        cout << "Enter number of participants: ";
        cin >> n;

        for(int i=0; i<n; i++) {
            Participant p;

            cout << "\n\t Participant " << i+1 << " \n";

            p.get(++Pid);

            cout << "Enter number of assigned tasks: ";
            cin >> nt;

            for(int j=0; j<nt; j++) {
                Task t;

                cout << "\nTask " << j+1 << endl;

                t.Tget(++Tid, Pid);

                p.addtask();

                if(t.iscompleted()) {
                    p.completed();
                    p.addpt(t.getpoints());
                    p.removetask();
                }

                task.push_back(t);
            }

            par.push_back(p);
        }
    }

    void displayTasks() {
        cout << "\n\t ALL TASKS \n";

        for(int i=0; i<task.size(); i++)
            task[i].Tview();
    }

    void schedule() {
        vector<Task> temp = task;

        sort(temp.begin(), temp.end(),
            [](Task a, Task b) {
                return a.compare(b);
            });

        cout << "\n PENDING TASK SCHEDULE \n";

        for(int i=0; i<temp.size(); i++) {
            if(!temp[i].iscompleted())
                temp[i].Tview();
        }
    }

    void leaderboard() {
        vector<Participant> temp = par;

        sort(temp.begin(), temp.end(),
            [](Participant a, Participant b) {
                if(a.getpoints() != b.getpoints())
                    return a.getpoints() > b.getpoints();

                return a.getcompleted() > b.getcompleted();
            });

        cout << "\n\t\t LEADERBOARD \n";

        for(int i=0; i<temp.size(); i++) {
            cout << "\nRank: " << i+1 << endl;
            temp[i].view();
        }
    }
};

int main() {
    TaskSchedule ts;

    cout << "\n\t\t TASKTRACK \n";

    ts.input();

    ts.displayTasks();

    ts.schedule();

    ts.leaderboard();

    return 0;
}


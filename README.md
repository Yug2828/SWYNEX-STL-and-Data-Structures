# TaskTrack – Task Scheduling & Performance Tracking System

TaskTrack is a console-based **C++ application** designed to manage participants, assign tasks, track task completion, calculate performance points, and generate an automatically sorted task schedule and participant leaderboard.

The project demonstrates the use of **Object-Oriented Programming (OOP), classes, vectors, sorting algorithms, and lambda expressions** in C++.

## Features

- **Participant Management:** Register multiple participants with unique IDs.
- **Task Assignment:** Assign multiple tasks to each participant.
- **Priority Management:** Set task priorities as High, Medium, or Low.
- **Deadline Tracking:** Record task deadlines and completion times.
- **Performance Evaluation:** Award points based on task completion time.
- **Task Scheduling:** Automatically sort pending tasks according to priority and deadline.
- **Leaderboard:** Rank participants based on their total points and completed tasks.
- **Task Overview:** Display all tasks along with their assigned participant, deadline, priority, points, and status.

## Points System

Participants earn points based on when they complete their assigned tasks.

| Completion Status | Points Awarded |
|---|---:|
| Completed before deadline | 15 |
| Completed at deadline | 10 |
| Completed after deadline | 5 |
| Pending | 0 |

## Task Priority System

| Priority | Level |
|---|---|
| 1 | High |
| 2 | Medium |
| 3 | Low |

Pending tasks are arranged using the following order:

1. Higher-priority tasks first.
2. Earlier deadlines first when priorities are equal.
3. Lower Task ID first when both priority and deadline are equal.

## Leaderboard Ranking

Participants are ranked using the following criteria:

1. Higher total points.
2. Higher number of completed tasks in case of a points tie.

## Technologies Used

- **Language:** C++
- **Concepts:** Object-Oriented Programming (OOP)
- **STL:** `vector`, `sort()`
- **Libraries:** `iostream`, `vector`, `string`, `algorithm`

## Class Structure

The project consists of three main classes:

### 1. Participant
Stores and manages participant information.

- Participant name
- Participant ID
- Total points
- Number of completed tasks
- Number of pending tasks

### 2. Task
Stores individual task details.

- Task ID
- Assigned participant ID
- Task name
- Priority
- Deadline
- Completion time
- Completion status
- Points earned

### 3. TaskSchedule
Handles the overall task management system.

- Accepts participant and task details.
- Maintains participant and task records using vectors.
- Displays all tasks.
- Generates the pending task schedule.
- Generates the participant leaderboard.

## How to Run

### 1. Clone the repository

```bash
git clone https://github.com/your-username/TaskTrack.git
```

### 2. Navigate to the project directory

```bash
cd TaskTrack
```

### 3. Compile the program

Using GCC:

```bash
g++ main.cpp -o TaskTrack
```

### 4. Run the program

On Windows:

```bash
TaskTrack.exe
```

On Linux/macOS:

```bash
./TaskTrack
```

## Input Format

The program takes input in the following sequence:

1. Number of participants.
2. Participant name.
3. Number of tasks assigned to that participant.
4. For each task:
   - Task name
   - Priority (1, 2, or 3)
   - Deadline (HH:MM)
   - Completion status (1 for Yes, 0 for No)
   - Completion time (if completed)

**Note:** Enter time in 24-hour `HH:MM` format using leading zeros where required (for example, `09:30` or `18:45`). Time comparisons assume all tasks belong to the same day.

## Future Improvements

- Add an option to update task completion status after initial entry.
- Implement task deletion and reassignment.
- Add date-based deadlines and support for tasks spanning multiple days.
- Include input validation for time and completion status.
- Store participant and task records in files for persistent storage.
- Introduce a menu-driven interface for easier interaction.

## Project Purpose

TaskTrack was developed as a C++ programming project to apply fundamental and intermediate programming concepts to a practical task management problem.

It provides hands-on experience with classes, encapsulation, STL containers, sorting, and lambda expressions.

---

**Developed using C++**
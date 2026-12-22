#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

struct Task {
    int id;
    string title;
    string deadline;
    bool completed;
};

vector<Task> tasks;
int nextId = 1;

// Add a new task
void addTask() {
    Task t;

    t.id = nextId++;
    t.completed = false;

    cout << "\nEnter task title: ";
    getline(cin, t.title);

    cout << "Enter deadline: ";
    getline(cin, t.deadline);

    tasks.push_back(t);

    cout << "\nTask added successfully!\n";
}

// Display all tasks
void viewTasks() {
    cout << "\n--- YOUR TASKS ---\n";

    if (tasks.empty()) {
        cout << "No tasks available.\n";
        return;
    }

    for (const Task& t : tasks) {
        cout << "\nTask ID: " << t.id;
        cout << "\nTitle: " << t.title;
        cout << "\nDeadline: " << t.deadline;
        cout << "\nStatus: "
             << (t.completed ? "Completed" : "Pending");
        cout << "\n-------------------\n";
    }
}

// Edit an existing task
void editTask() {
    int id;

    cout << "\nEnter task ID to edit: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (Task& t : tasks) {
        if (t.id == id) {
            cout << "Enter new title: ";
            getline(cin, t.title);

            cout << "Enter new deadline: ";
            getline(cin, t.deadline);

            cout << "\nTask updated successfully!\n";
            return;
        }
    }

    cout << "Task not found!\n";
}

// Delete a task
void deleteTask() {
    int id;

    cout << "\nEnter task ID to delete: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {
            tasks.erase(tasks.begin() + i);
            cout << "Task deleted successfully!\n";
            return;
        }
    }

    cout << "Task not found!\n";
}

// Mark a task as completed
void completeTask() {
    int id;

    cout << "\nEnter task ID to complete: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (Task& t : tasks) {
        if (t.id == id) {
            t.completed = true;
            cout << "Task marked as completed!\n";
            return;
        }
    }

    cout << "Task not found!\n";
}

// Main program
int main() {
    int choice;

    do {
        cout << "\n============================\n";
        cout << "   STUDENT TASK TRACKER\n";
        cout << "============================\n";

        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Edit Task\n";
        cout << "4. Delete Task\n";
        cout << "5. Complete Task\n";
        cout << "0. Exit\n";

        cout << "\nEnter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input! Enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                addTask();
                break;

            case 2:
                viewTasks();
                break;

            case 3:
                editTask();
                break;

            case 4:
                deleteTask();
                break;

            case 5:
                completeTask();
                break;

            case 0:
                cout << "Thank you for using Student Task Tracker!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 0);

    return 0;
}

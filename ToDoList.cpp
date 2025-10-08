#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

class Task {
public:
    string description;
    bool completed;

    Task(string desc, bool done = false) {
        description = desc;
        completed = done;
    }
};

vector<Task> tasks;

void showTasks() {
    cout << "\nYour Tasks:\n";
    for (int i = 0; i < tasks.size(); ++i) {
        cout << i + 1 << ". [" << (tasks[i].completed ? "X" : " ") << "] " << tasks[i].description << endl;
    }
}

void addTask() {
    cout << "Enter new task: ";
    string desc;
    cin.ignore();
    getline(cin, desc);
    tasks.push_back(Task(desc));
}

void markDone() {
    int num;
    cout << "Enter task number to mark as done: ";
    cin >> num;
    if (num > 0 && num <= tasks.size()) {
        tasks[num - 1].completed = true;
    } else {
        cout << "Invalid task number.\n";
    }
}

int main() {
    int choice;
    while (true) {
        cout << "\n1. Show Tasks\n2. Add Task\n3. Mark Task Done\n4. Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) showTasks();
        else if (choice == 2) addTask();
        else if (choice == 3) markDone();
        else if (choice == 4) break;
        else cout << "Invalid choice.\n";
    }
    return 0;
}

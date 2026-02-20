#include <iostream>
#include <vector>
using namespace std;

struct Task {
    string description;
    bool completed;
};

int main() {
    vector<Task> tasks;
    int choice;

    do {
        cout << "\n1. Add Task\n2. View Tasks\n3. Mark Complete\n4. Remove Task\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1) {
            Task t;
            cout << "Enter task: ";
            cin.ignore();
            getline(cin, t.description);
            t.completed = false;
            tasks.push_back(t);
        }
        else if(choice == 2) {
            for(int i=0;i<tasks.size();i++) {
                cout << i+1 << ". " << tasks[i].description;
                if(tasks[i].completed)
                    cout << " [Completed]";
                cout << endl;
            }
        }
        else if(choice == 3) {
            int num;
            cout << "Enter task number to mark complete: ";
            cin >> num;
            tasks[num-1].completed = true;
        }
        else if(choice == 4) {
            int num;
            cout << "Enter task number to remove: ";
            cin >> num;
            tasks.erase(tasks.begin() + num - 1);
        }

    } while(choice != 5);

    return 0;
}


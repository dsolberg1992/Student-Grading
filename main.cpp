#include <iostream>
#include <cmath>

using namespace std;

int gradeToValue(char grade) {
    switch (toupper(grade)) {
        case 'A': return 95;
        case 'B': return 85;
        case 'C': return 75;
        case 'D': return 65;
        case 'F': return 55;
        default: return 0;
    }
}

int main() {
    int input = 0;
    int grades[100];
    int count = 0;

    while (input != 4) {
        cout << "1. Input Grades" << endl;
        cout << "2. Calculate and Display Average" << endl;
        cout << "3. Assign and Display Letter Grade" << endl;
        cout << "4. Quit" << endl;

        if (!(cin >> input)) {
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        switch (input) {
            case 1: {
                char letter;
                cout << "Enter letter grade (A-F): ";
                cin >> letter;
                grades[count] = gradeToValue(letter);
                count++;
                break;
            }
            case 2: {
                if (count == 0) break;
                double sum = 0;
                for (int i = 0; i < count; i++) {
                    sum += grades[i];
                }
                cout << "Average: " << sum / count << endl;
                break;
            }
            case 3: {
                if (count == 0) break;
                double sum = 0;
                for (int i = 0; i < count; i++) {
                    sum += grades[i];
                }
                double average = sum / count;
                if (average >= 90) cout << "Grade: A" << endl;
                else if (average >= 80) cout << "Grade: B" << endl;
                else if (average >= 70) cout << "Grade: C" << endl;
                else if (average >= 60) cout << "Grade: D" << endl;
                else cout << "Grade: F" << endl;
                break;
            }
            case 4:
                cout << "Quitting..." << endl;
                break;
        }
    }
    return 0;
}
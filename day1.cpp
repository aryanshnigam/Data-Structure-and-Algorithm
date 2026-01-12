#include <iostream>
using namespace std;

int main() {
    // ================================
    // Daily Task: C++ Basics Practice
    // Topics: Output, Input, If-Else
    // ================================

    // Task 1: Display output
    cout << "Daily Task - Learning C++ Basics" << endl;

    // Task 2: Take input from the user
    int number;
    cout << "Enter a number: ";
    cin >> number;

    // Task 3: Apply if-else condition
    if (number > 0) {
        cout << "The number is positive." << endl;
    } else if (number < 0) {
        cout << "The number is negative." << endl;
    } else {
        cout << "The number is zero." << endl;
    }

    // Task completion message
    cout << "Daily task completed: Output, Input, and If-Else practiced." << endl;

    return 0;
}

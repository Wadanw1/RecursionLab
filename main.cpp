/*
 * Name: Wadan Mehraban
 * Class: CompSci 272
 * Program: Lab Recursion
 * Date: April 2026
 */

#include <iostream>

using namespace std;

// Function to find factorial
long long factorial(int n) {
    if (n <= 1) { // base case
        return 1;
    }
    return n * factorial(n - 1);
}

// Function for fibonacci sequence
int fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Sum of digits function
int sumDigits(int n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + sumDigits(n / 10);
}

// Tower of hanoi logic
void towerOfHanoi(int n, char src, char aux, char dest) {
    if (n == 1) {
        cout << "Move disc 1 from " << src << " to " << dest << endl;
        return;
    }
    towerOfHanoi(n - 1, src, dest, aux);
    cout << "Move disc " << n << " from " << src << " to " << dest << endl;
    towerOfHanoi(n - 1, aux, src, dest);
}

int main() {
    int choice;
    int userNum;

    do {
        // Simple menu for the lab
        cout << "\n--- Recursion Menu ---" << endl;
        cout << "1. Factorial" << endl;
        cout << "2. Fibonacci" << endl;
        cout << "3. Sum of Digits" << endl;
        cout << "4. Tower of Hanoi" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter a number: ";
            cin >> userNum;
            if (userNum < 0) cout << "No negative numbers!" << endl;
            else cout << "Result: " << factorial(userNum) << endl;
        }
        else if (choice == 2) {
            cout << "Enter position: ";
            cin >> userNum;
            cout << "Fibonacci result: " << fibonacci(userNum) << endl;
        }
        else if (choice == 3) {
            cout << "Enter integer: ";
            cin >> userNum;
            cout << "Sum is: " << sumDigits(userNum) << endl;
        }
        else if (choice == 4) {
            cout << "How many discs? ";
            cin >> userNum;
            towerOfHanoi(userNum, 'A', 'B', 'C');
        }

    } while (choice != 5);

    cout << "Done." << endl;

    return 0;
}
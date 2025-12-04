#include <iostream>
using namespace std;

// Function declarations
float add(float a, float b);
float subtract(float a, float b);
float multiply(float a, float b);
float divide(float a, float b);

int main() {
    float num1, num2;
    int choice;

    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
for(int i=1;i<=4;i++){
    cout << "\nChoose an operation:\n";
    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    cout << "\nResult: ";

    switch (choice) {
        case 1:
            cout << add(num1, num2);
            break;
        case 2:
            cout << subtract(num1, num2);
            break;
        case 3:
            cout << multiply(num1, num2);
            break;
        case 4:
            cout << divide(num1, num2);
            break;
        default:
            cout << "Invalid choice!";
    }

    cout << endl;}
    return 0;
}

// Function definitions
float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiply(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    if (b != 0)
        return a / b;
    else {
        cout << "Error! Division by zero.";
        return 0;
    }
}
#include <iostream>
#include <stdio.h>
using namespace std;

double add(double n1, double n2) {
    return n1 + n2;
}
double subtract(double n1, double n2) {
    return n1 - n2;
}
double multiply(double n1, double n2) {
    return n1 * n2;
}
double divide(double n1, double n2) {
    return n1 / n2;
}
int main () {
    double num1;
    cout << "Enter your first number: ";
    cin >> num1;

    double num2;
    cout << "Enter your second number: ";
    cin >> num2;

    char operation;
    cout << "Enter the operation(+, -, *, /): ";
    cin >> operation;

    switch (operation) {
        case '+':
            cout << "\nResult: " << add(num1, num2);
            break;
        case '-':
            cout << "\nResult: " << subtract(num1,num2);
            break;
        case '*':
            cout << "\nResult: " << multiply(num1, num2);
            break;
        case '/':
            
            if (num2 == 0.0) {
                cout << "\nInvalid operation...";
                return 0;
            }
            cout << "\nResult: " << divide(num1,num2);
            break;
        default:
            cout << "\nInvalid operation...";
            return 0;
    }


    return 0;
}
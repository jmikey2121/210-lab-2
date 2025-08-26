//*****************
//Author: Justin Mikesell
//COMSC 165
//Instructor: Caterina Pentcheva
//February 8, 2025
//*****************

#include <iostream>
using namespace std;

void swapp(float &number1, float &number2);

int main() {
    float first, second;

    //input
    cout << "Enter the first number " << endl;
    cin >> first;
    cout << "Enter the second number " << endl;
    cin >> second;

    //display
    cout << "You input the numbers as " << first << " and " << second << "." << endl;

    //function
    swapp(first, second);

    //display swapped
    cout << "After swapping, the first number has the value of " << first << " which was the value of the second number." << endl;
    cout << "The second number has the value of " << second << " which was the value of the first number." << endl;

    return 0;
}

//implementation
void swapp(float &number1, float &number2) {
    float temp = number1;
    number1 = number2;
    number2 = temp;
}

#include <iostream>
using namespace std;

// First Program
void program1()
{
    cout << "Hello \nPratyush" << endl;
    int age = 36;
    cout << "My age is: " << age << endl;
}

// Implicit type conversion
void program2()
{
    float pi = 3.14f;
    double value = pi;
    cout << "Value of pi: " << value << endl;
}

// Explicit type conversion
void program3()
{
    double num = 3.14;
    int newnum = (int)num;
    cout << "Value of num: " << newnum << endl;
}

// Input and Output
void program4()
{
    int age;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Your age is: " << age << endl;
}



int main()
{
    //  cout << "The sum is: " << sum(5, 10) << endl;                       //sum
    // cout << "The minimum is: " << min(5, 10) << endl;                //minimum
    return 0;
}
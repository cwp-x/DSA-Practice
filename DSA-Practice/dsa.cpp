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

// if-else statement
void program5()
{
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    if (ch >= 'A' && ch <= 'Z')
    {
        cout << "You entered an uppercase letter: " << ch << endl;
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        cout << "You entered a lowercase letter: " << ch << endl;
    }
    else
    {
        cout << "You entered a non-alphabetic character: " << ch << endl;
    }
}

// While Loop

void program6()
{

    int i = 1, n;
    cout << "Enter a number: ";
    cin >> n;
    while (i <= n)
    {
        cout << "Number: " << i << endl;
        i++;
    }
}

// for loop
void program7()
{

    int n, sum = 0;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }
    cout << "Sum of numbers from 1 to n" << n << " is: " << sum << endl;
}

// Prime number check
void program8()
{

    bool isPrime = true;
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            isPrime = false;
            break;
        }
    }
    if (!isPrime)
    {
        cout << n << " is not a prime number" << endl;
    }
    else
    {
        cout << n << " is a prime number" << endl;
    }
}

// Pattern printing (*)
void program9()
{
    int n, m;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Enter another number: ";
    cin >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}
// Pattern printing (a,b,c)
void program10()
{
    int n;
    char m;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Enter character: ";
    cin >> m;
    for (int i = 1; i <= n; i++)
    {
        for (char j = 'a'; j <= m; j++)
        {

            cout << j << " ";
        }
        cout << endl;
    }
}
// Pattern printing (1,2,3,4,5,6,7,8,9)
void program11()
{
    int n;
    int m, num = 1;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Enter another number: ";
    cin >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {

            cout << num << " ";
            num++;
        }
        cout << endl;
    }
}
// pattern printing (1,2,3,4)
void program12()
{
    int n;
    int m;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Enter another number: ";
    cin >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {

            cout << j << " ";
        }
        cout << endl;
    }
}

// pattern printing(traingle *)
void program13()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {

            cout << "*" << " ";
        }
        cout << endl;
    }
}

// pattern printing (triangle numbers: 1,22,333,4444)
void program14()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {

            cout << i << " ";
        }
        cout << endl;
    }
}

// pattern printing (Reverse triangle numbers)
void program15()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j >= 1; j--)
        {

            cout << j << " ";
        }
        cout << endl;
    }
}

// floyd's triangle pattern(1,2,3,4,5,6,7,8,9,10)
void program16()
{
    int n, num = 1;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {

            cout << num << " ";
            num++;
        }
        cout << endl;
    }
}

// Inverted triangle pattern: Reverse Numbers (1111,222,3,4)
void program17()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {

            cout << " ";
        }
        for (int k = 0; k < (n - i); k++)
        {
            cout << i + 1;
        }
        cout << endl;
    }
}

// int main() {

//     return 0;
// }

// This code is written in C++17 standard and includes various programs demonstrating basic concepts such as input/output, loops, conditionals, type conversion, and pattern printing. Each program is encapsulated in its own function for clarity and modularity.

// Fuctions

//Patameters: int a, int b used in sum()  function to perform operations on two integers.

//Arguments: The values passed to the sum() function when it is called, which are used to calculate the sum of two numbers. 
//Example: sum(5, 10) where 5 and 10 are the arguments passed to the function.

// Function 1: program1() - Prints sum of 2 numbers

int sum(int a, int b)
{
    int s = a + b;
    return s;
}

// Function 2: program2() - Prints minimum of 2 numbers

int min(int a, int b)
{
    if (a < b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main()
{
     cout << "The sum is: " << sum(5, 10) << endl;                       //sum
    // cout << "The minimum is: " << min(5, 10) << endl;                //minimum
    return 0;
}

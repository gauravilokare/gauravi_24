
#include <iostream>
using namespace std;

int main()
{
    int a, b;

    
    try
    {
        a = 10;
        b = 0;

        if(b == 0)
            throw "Cannot divide by zero";

        cout << a / b;
    }
    catch(const char *msg)
    {
        cout << msg << endl;
    }

    
    int balance = 5000, amount = 6000;

    try
    {
        if(amount > balance)
            throw amount;

        balance = balance - amount;
    }
    catch(int x)
    {
        cout << "Insufficient balance!" << endl;
    }


    try
    {
        int x = -5;

        if(x < 0)
            throw x;
    }
    catch(int x)
    {
        cout << "Negative value exception!" << endl;
    }

    return 0;
}

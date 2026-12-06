
#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b)
{
    return (a > b) ? a : b;
}

template <class T>
T minimum(T a, T b)
{
    return (a < b) ? a : b;
}

template <class T>
void swapValue(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;

    cout << "Maximum = " << maximum(a,b) << endl;
    cout << "Minimum = " << minimum(a,b) << endl;

    swapValue(a,b);

    cout << "After swapping: " << a << " " << b;

    return 0;
}

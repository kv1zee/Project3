#include <iostream>
using namespace std;

template <typename T>
void Sum(T a, T b)
{
    cout << a << " + " << b << " = " << a + b << endl;
}

template <typename T, typename Y>
void Sum(T a, Y b)
{
    cout << a << " + " << b << " = " << a + b << endl;
}


template <typename T, typename Y>
void Mul(T a, Y b)
{
    cout << a << " * " << b << " = " << a * b << endl;
}


template <typename T, typename Y>
void Div(T a, Y b)
{
    if (b == 0)
        cout << "Ошибка: деление на 0!" << endl;
    else
        cout << a << " / " << b << " = " << a / b << endl;
}


template <typename T>
void Neg(T a)
{
    cout << "-(" << a << ") = " << -a << endl;
}

int main()
{
    Sum(1, 2);
    Sum(1.5, 2.7);
    Sum('a', 'b');
    Sum(10, 3.6);

    cout << endl;

    Mul(2, 5);
    Mul(1.5, 4);

    cout << endl;

    Div(10, 2);
    Div(10, 0); 

    cout << endl;

    Neg(5);
    Neg(-3.2);
}

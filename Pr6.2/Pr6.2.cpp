#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

// Рекурсивне створення масиву
void Create(int* a, const int size, const int Low, const int High, int i = 0)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

// Рекурсивне виведення масиву
void Print(int* a, const int size, int i = 0)
{
    cout << setw(5) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

// Рекурсивна функція підрахунку кількості непарних елементів
int CountOdd(int* a, const int size, int i = 0)
{
    if (i >= size)
        return 0;
    return ((a[i] % 2 != 0) ? 1 : 0) + CountOdd(a, size, i + 1);
}

int main()
{
    srand((unsigned)time(0));

    const int n = 10;     // кількість елементів
    int a[n];
    int Low = -50, High = 15;

    cout << "Початковий масив:"<<endl;
    Create(a, n, Low, High);
    Print(a, n);

    int oddCount = CountOdd(a, n);
    cout << "Кількість непарних елементів: " << oddCount << endl;

    return 0;
}

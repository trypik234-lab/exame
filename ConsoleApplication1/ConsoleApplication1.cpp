#include <iostream>
#include <cstdlib>
#include <ctime>
#include <locale>

using namespace std;

// ===== Завдання 1 =====
// Шаблонна функція для масиву з випадковими числами
template <typename T>
void initArray(T a[], int n, int minVal, int maxVal)
{
    for (int i = 0; i < n; i++)
        a[i] = minVal + rand() % (maxVal - minVal + 1);
}

// Функція для виводу масиву
template <typename T>
void printArray(T a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

// Функція для пошуку в масиві
template <typename T>
void findNumber(T a[], int n, T x)
{
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == x)
        {
            cout << "Number found on index: " << i << endl;
            found = true;
        }
    }
    if (!found)
        cout << "-1 error (number don't found)" << endl;
}

// ===== Завдання 2 =====
// Шаблонна функція bubble сортування
template <typename T>
void bubbleSort(T a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (a[j] > a[j + 1])
            {
                T temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// ===== Завдання 3 =====
// Бульбашкове сортування:
template <typename T>
void improvedBubbleSort(T a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (a[j] > a[j + 1])
            {
                T temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

// ===== Завдання 4 =====
// Функція для знаходження НСД
int gcd(int A, int B)
{
    while (B != 0)
    {
        int temp = B;
        B = A % B;
        A = temp;
    }
    return A;
}

int main()
{
    setlocale(LC_ALL, "");
    srand(time(0));

    // ===== Завдання 1 =====
    cout << "\n=== Task 1 ===\n";

    int arr1[100];
    initArray(arr1, 100, 10, 99);
    cout << "Array from 100 elements:\n";
    printArray(arr1, 100);

    int number;
    cout << "Enter number for search: ";
    cin >> number;
    findNumber(arr1, 100, number);

    // ===== Завдання 2 =====
    cout << "\n=== Task 2 ===\n";

    int arr2[15];
    initArray(arr2, 15, 10, 99);

    cout << "Array before sorting:\n";
    printArray(arr2, 15);

    bubbleSort(arr2, 15);
    cout << "Array after sorting:\n";
    printArray(arr2, 15);

    // ===== Завдання 3 =====
    cout << "\n=== Завдання 3 ===\n";

    int arr3[15];
    initArray(arr3, 15, 10, 99);

    cout << "Array to improved sorting:\n";
    printArray(arr3, 15);

    improvedBubbleSort(arr3, 15);
    cout << "Array after improved sorting:\n";
    printArray(arr3, 15);

    // ===== Завдання 4 =====
    int A, B;

    do {
        cout << "Введіть два позитивних числа A і B: ";
        cin >> A >> B;

        if (cin.fail() || A <= 0 || B <= 0)
        {
            cout << "Помилка! Введено не число або не позитивне число. Спробуйте ще раз.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else
        {
            break;
        }
    } while (true);

    // Обчислення НСД за алгоритмом
    int a = A, b = B;
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }

    cout << "НСД(" << A << "," << B << ") = " << a << endl;

    return 0;
}
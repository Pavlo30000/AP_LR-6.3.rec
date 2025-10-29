// Lab_06.3.it.cpp
// Качинський Павло
// Лабораторна робота № 6.3
// Пошук елементів одновимірного масиву ітераційним та рекурсивним способом
// Варіант: 9

#include <iostream>
#include <ctime>
#include <cstdlib>
#include <vector>

using namespace std;


int sum(vector<int> a, int i)
{
    if (i == a.size())
        return 0;

    if (a[i] % 2 != 0)
        return a[i] + sum(a, i++); 
    
}

int main()
{
    srand(static_cast<unsigned int>(time(0)));

    int min = -25;
    int max = 80;
    vector<int> a;
    int n;

    cout << "n: "; cin >> n; cout << endl;

    while (a.size() < 24)
    {
        int x = min + (rand() % (max - min + 1));

        a.push_back(x);
        cout << x << ", ";
    }
    cout << endl;

    int _sum = 0;
    int _count = 0;

    _sum = sum(a, 0);

    cout << endl;
    cout << "sum: " << _sum << endl;
    cout << endl;

    return 0;
}
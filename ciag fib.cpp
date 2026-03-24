#include <iostream>
#include <vector>
#include "dane.h"
using namespace std;


int main()
    {
    cout << "Jezyk programowania " << " Grupa 2CZI " << nazwisko << " " << imie << endl;
    cout << "Modul 1 " << " Funkcje " << "Zadanie 3" << endl << endl;
    int n;
    cout << "Podaj ktory element ciagu Fibonacciego chcesz: ";
    cin >> n;

    if (n <= 0) {
        cout << "Niepoprawna liczba." << endl;
        return 0;
    }

    vector<long long> fib(n);

    // "po ludzku"
    fib[0] = 1; // 1. element
    if (n > 1)
        fib[1] = 1; // 2. element

    for (int i = 2; i < n; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    cout << n << ". element ciagu Fibonacciego = " << fib[n - 1] << endl;

    return 0;
}



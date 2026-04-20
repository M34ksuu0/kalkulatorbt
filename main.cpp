#include <iostream>
#include <bitset>
using namespace std;

int main()
{
    int a, b;
    int wybor;

    cout << "Podaj liczbe a: ";
    cin >> a;
    cout << "Podaj liczbe b: ";
    cin >> b;

    cout << "\nWybierz operacje:\n";
    cout << "1 - AND"<<endl;
    cout << "2 - OR"<<endl;
    cout << "3 - XOR"<<endl;
    cout << "4 - NOT"<<endl;
    cout << "Wybor: ";
    cin >> wybor;

    cout << "Wynik: ";

    switch (wybor) {
        case 1:
            cout << "a AND b = " << bitset<8>(a & b) << endl;
            break;
        case 2:
            cout << "a OR b = " << bitset<8>(a | b) << endl;
            break;
        case 3:
            cout << "a XOR b = " << bitset<8>(a ^ b) << endl;
            break;
        case 4:
            cout << "NOT a = " << bitset<8>(~a) << endl;
            break;
        default:
            cout << "Niepoprawny wybor" << endl;
    }

    return 0;
}

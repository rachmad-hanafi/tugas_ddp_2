#include <iostream>
using namespace std;


int nilai(int p, int q) {
    if (q == 0)
        return 1;
    return p * nilai(p, q - 1);
}

int main() {
    int p, q;

    cout << "kalkulator berPangkat" << endl;
    cout << "Masukkan angka : ";
    cin >> p;
    cout << "Masukkan pangkat: ";
    cin >> q;

    int hasil = nilai(p, q);

    cout << "Hasil dari " << p << "^" << q << " adalah: " << hasil << endl;

    return 0;
}
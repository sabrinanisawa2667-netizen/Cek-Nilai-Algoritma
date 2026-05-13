#include <iostream>
using namespace std;

int main() {
    int nilai;

    cout << "Masukkan nilai ujian: ";
    cin >> nilai;

    // Percabangan Majemuk
    if (nilai >= 90) {
        cout << "Predikat: A (Istimewa)" << endl;
    }
    else if (nilai >= 75) {
        cout << "Predikat: B (Baik)" << endl;
    }
    else if (nilai >= 60) {
        cout << "Predikat: C (Cukup)" << endl;
    }
    else {
        cout << "Predikat: D (Kurang)" << endl;
    }

    return 0;
}
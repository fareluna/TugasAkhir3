#include <iostream>
using namespace std;

int main() {
    const int n = 15;
    int nilai[n] = {85, 90, 75, 80, 85, 90, 85, 70, 95, 80, 75, 85, 90, 80, 85};
    int cari;
    int frekuensi = 0;
    int urutan[15]; 
    int index = 0;
    
    cout << "Daftar Nilai Praktikum Kelompok 2" << endl;
    cout << "Masukkan nilai yang dicari: ";
    cin >> cari;
    
    for (int j = 0; j < n; j++) {
        if (nilai[j] == cari) {
            urutan[index] = j + 1;
            frekuensi++;
            index++;
        }
    }
    
    if (frekuensi > 0) {
        cout << "Nilai " << cari << " ditemukan pada urutan ke: ";
        for (int i = 0; i < frekuensi; i++) {
            cout << urutan[i];
            if (i < frekuensi - 1) {
                cout << ", ";
            }
        }
        cout << endl;
        cout << "Nilai " << cari << " ditemukan sebanyak " << frekuensi << " kali" << endl;
    } else {
        cout << "Nilai " << cari << " tidak ditemukan" << endl;
    }
    
    return 0;
}
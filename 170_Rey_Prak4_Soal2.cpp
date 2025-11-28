#include <iostream>
using namespace std;

int main() {
    const int jumlahSiswa = 5;

    string namaSiswa[jumlahSiswa];
    int nilai[jumlahSiswa];
    char predikat[jumlahSiswa];

    for (int i = 0; i < jumlahSiswa; i++) {
        cout << "Mahasiswa ke-" << (i + 1) << ":" << endl;
        cout << "Nama : ";
        cin >> namaSiswa[i];
        cout << "Nilai : ";
        cin >> nilai[i];

        if (nilai[i] > 85) {
            predikat[i] = 'A';
        } 
        else if (nilai[i] >= 75) {
            predikat[i] = 'B';
        } 
        else if (nilai[i] >= 65) {
            predikat[i] = 'C';
        } 
        else if (nilai[i] >= 55) {
            predikat[i] = 'D';
        } 
        else {
            predikat[i] = 'E';
        }
    }
    cout << endl; 
    
    cout << "Nama - Nilai - Predikat" << endl;
    cout << "========================" << endl;
    
    for (int i = 0; i < jumlahSiswa; i++) {
        cout << namaSiswa[i] << " - " << nilai[i] << " - " << predikat[i] << endl;
    }

    return 0;
}
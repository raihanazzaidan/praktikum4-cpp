#include <iostream>
using namespace std;

int main() {
    int jumlahMahasiswa;
    
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlahMahasiswa;

    if (jumlahMahasiswa <= 0) {
        cout << "Jumlah mahasiswa harus lebih dari 0." << endl;
        return 1;
    }

    int nilai[jumlahMahasiswa], tertinggi, terendah, total, rataRata;

    for (int i = 0; i < jumlahMahasiswa; i++) {
        cout << "Masukkan nilai mahasiswa ke-" << (i + 1) << ": ";
        cin >> nilai[i];
    }

    tertinggi = nilai[0];
    terendah = nilai[0];
    total = nilai[0];

    for (int i = 1; i < jumlahMahasiswa; i++) {
        total = total + nilai[i];
        if (nilai[i] > tertinggi) {
            tertinggi = nilai[i];
        }
        if (nilai[i] < terendah) {
            terendah = nilai[i];
        }
    }
    rataRata = total / jumlahMahasiswa;

    cout << "Nilai tertinggi : " << tertinggi << endl;
    cout << "Nilai Terendah : " << terendah << endl;
    cout << "Rata-rata :" << rataRata << endl;

    return 0;
}
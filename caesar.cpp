#include <iostream>
#include <string>

using namespace std;

string enkripsi(string teks, int kunci) {
    string hasil = "";
    for (int i = 0; i < teks.length(); i++) {
        char c = teks[i];
        if (isupper(c)) hasil += char(int(c + kunci - 65) % 26 + 65);
        else if (islower(c)) hasil += char(int(c + kunci - 97) % 26 + 97);
        else hasil += c;
    }
    return hasil;
}

int main() {
    string pesan;
    int kunci;

    cout << "=== PROGRAM SANDI CAESAR ===\n";
    cout << "Masukkan pesan: ";
    getline(cin, pesan);
    cout << "Masukkan kunci (angka): ";
    cin >> kunci;

    cout << "Hasil: " << enkripsi(pesan, kunci) << endl;
    return 0;
}
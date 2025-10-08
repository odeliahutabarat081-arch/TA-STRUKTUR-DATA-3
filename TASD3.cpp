#include <iostream>
#include <string>
using namespace std;

int main() {
    const int jumlahLagu = 10;
    string playlist[jumlahLagu] = {
        "Dope", "BST", "Dynamite", "DNA",
        "Mic Drop", "Butter", "Anpanman",
        "Run BTS", "Fire", "Fake Love"
    };

    string dicari;
    bool ditemukan = false;
    int i = 0, counter = 0;

    cout << "Masukkan judul lagu yang ingin dicari: ";
    getline(cin, dicari);

    while (i < jumlahLagu) {  
        if (playlist[i] == dicari) {
            ditemukan = true;
            counter ++;
        }
        i++;
    }

    if (ditemukan) {
        cout << "Lagu \"" << dicari << "\" ditemukan pada indeks ke-"
             << i << " setelah " << counter << " kali pencarian." << endl;
    } else {
        cout << "Lagu \"" << dicari << "\" tidak ditemukan setelah "
             << counter << " kali pencarian." << endl;
    }

    return 0;
}

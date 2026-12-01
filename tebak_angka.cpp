#include <iostream>
#include <limits>
#include <random>
#include <string>

using namespace std;

int readInteger(const string& prompt) {
    int value;

    while (true) {
        cout << prompt;
        if (cin >> value) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Input tidak valid. Masukkan angka bulat.\n";
    }
}

int main() {
    mt19937 rng(random_device{}());
    uniform_int_distribution<int> angkaAcak(1, 100);

    while (true) {
        cout << "\n========================================\n";
        cout << "           TEBAK ANGKA HEBAT            \n";
        cout << "========================================\n";
        cout << "Saya memilih angka rahasia dari 1 sampai 100.\n";
        cout << "Coba tebak dalam 7 percobaan.\n\n";

        int rahasia = angkaAcak(rng);
        int skor = 100;
        bool menang = false;

        for (int percobaan = 1; percobaan <= 7; ++percobaan) {
            int tebakan = readInteger("Percobaan " + to_string(percobaan) + "/7 - Tebakanmu: ");

            if (tebakan == rahasia) {
                cout << "\nBENAR! Angka rahasianya " << rahasia << ".\n";
                menang = true;
                break;
            }

            if (tebakan < rahasia) {
                cout << "Terlalu rendah.\n\n";
            } else {
                cout << "Terlalu tinggi.\n\n";
            }

            skor -= 10;
        }

        if (!menang) {
            cout << "\nPercobaan habis! Angka rahasianya adalah " << rahasia << ".\n";
        }

        cout << "Skormu: " << skor << "\n";
        cout << "1. Main lagi\n";
        cout << "2. Keluar\n";

        int pilihan;
        while (true) {
            pilihan = readInteger("Pilihan: ");
            if (pilihan == 1 || pilihan == 2) {
                break;
            }
            cout << "Masukkan 1 atau 2.\n";
        }

        if (pilihan == 2) {
            cout << "Terima kasih sudah bermain!\n";
            break;
        }
    }

    return 0;
}
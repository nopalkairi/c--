#include <iostream>
#include <string>

using namespace std;

bool hasKey = false;
bool hasSword = false;

void startGame();
void room1();
void room2();
void room3();
void bossRoom();
void gameOver();

void startGame() {
    cout << "========================================\n";
    cout << "        PETUALANGAN TEKS DUNGEON            \n";
    cout << "========================================\n";
    cout << "Ketik angka pilihan Anda (1/2/3) dan tekan Enter.\n\n";
    
    hasKey = false;
    hasSword = false;
    
    room1();
}

void room1() {
    cout << "\n--- [RUANG UTAMA] ---\n";
    cout << "Anda terbangun di sebuah ruangan gelap. Ada dua pintu di depan Anda.\n";
    cout << "1. Masuk ke pintu kiri.\n";
    cout << "2. Masuk ke pintu kanan.\n";
    cout << "Pilihan: ";
    
    int choice;
    cin >> choice;
    
    if (choice == 1) {
        room2();
    } else if (choice == 2) {
        room3();
    } else {
        cout << "Pilihan tidak valid.\n";
        room1();
    }
}

void room2() {
    cout << "\n--- [RUANGAN KIRI] ---\n";
    cout << "Di ruangan ini terdapat sebuah meja dengan kunci yang bersinar.\n";
    
    if (!hasKey) {
        cout << "1. Ambil kunci dan kembali ke ruang utama.\n";
    } else {
        cout << "Tidak ada lagi barang di sini. (Kunci sudah Anda ambil)\n";
        cout << "1. Kembali ke ruang utama.\n";
    }


#include <iostream>
#include <iomanip>
#include <string>
#include "data_produk.h"

using namespace std;

// Batas stok menipis
const int BATAS_MENIPIS = 5;

// Fungsi dari Modul 2
int cariIndexProduk(string kode);


// =====================================
// 1. MENAMBAH STOK PRODUK
// =====================================
void tambahStok() {
    string kode;
    int jumlah;
    int idx;

    cout << "\n===== TAMBAH STOK PRODUK =====" << endl;

    cout << "Masukkan kode produk: ";
    cin >> kode;

    idx = cariIndexProduk(kode);

    if (idx == -1) {
        cout << "Kode produk tidak terdaftar!" << endl;
    }
    else {
        cout << "Masukkan jumlah stok tambahan: ";
        cin >> jumlah;

        if (jumlah <= 0) {
            cout << "Jumlah harus lebih dari 0!" << endl;
        }
        else {
            stokProduk[idx] = stokProduk[idx] + jumlah;

            cout << "Stok baru " << namaProduk[idx]
                 << " : " << stokProduk[idx] << endl;

            cout << "Stok berhasil ditambahkan!" << endl;
        }
    }
}


// =====================================
// 2. LAPORAN PENJUALAN
// =====================================
void laporanPenjualan() {

    if (jumlahTransaksi == 0) {
        cout << "\nBelum ada transaksi berhasil." << endl;
    }
    else {
        cout << "\n==============================================" << endl;
        cout << "             LAPORAN PENJUALAN" << endl;
        cout << "==============================================" << endl;

        cout << left << setw(35)
             << "Jumlah transaksi berhasil"
             << ": " << jumlahTransaksi << endl;

        cout << left << setw(35)
             << "Jumlah barang terjual"
             << ": " << totalBarangTerjual << endl;

        cout << left << setw(35)
             << "Total omzet (sebelum diskon)"
             << ": Rp " << totalOmzet << endl;

        cout << left << setw(35)
             << "Total potongan diskon"
             << ": Rp " << totalDiskon << endl;

        cout << left << setw(35)
             << "Total pendapatan (setelah diskon)"
             << ": Rp " << totalPendapatan << endl;

        cout << "==============================================" << endl;
    }
}


// =====================================
// 3. MENAMPILKAN RINGKASAN STOK
// =====================================
void tampilkanRingkasanStok() {

    int i = 0;
    int totalUnit = 0;
    int nilaiPersediaan = 0;
    int jumlahMenipis = 0;

    while (i < jumlahProduk) {

        totalUnit = totalUnit + stokProduk[i];

        nilaiPersediaan = nilaiPersediaan +
                          (hargaProduk[i] * stokProduk[i]);

        if (stokProduk[i] <= BATAS_MENIPIS) {
            jumlahMenipis = jumlahMenipis + 1;
        }

        i = i + 1;
    }

    cout << "\n==============================================" << endl;
    cout << "            RINGKASAN PERSEDIAAN" << endl;
    cout << "==============================================" << endl;

    cout << left << setw(28)
         << "Jumlah jenis produk"
         << ": " << jumlahProduk << endl;

    cout << left << setw(28)
         << "Total unit stok"
         << ": " << totalUnit << endl;

    cout << left << setw(28)
         << "Nilai persediaan"
         << ": Rp " << nilaiPersediaan << endl;

    cout << left << setw(28)
         << "Jumlah produk menipis"
         << ": " << jumlahMenipis << endl;

    cout << "==============================================" << endl;
}

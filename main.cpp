#include <iostream>
#include "mart.h"

using namespace std;

int main(){
    ListToko L;
    createList(L);

    int pilihan;

    do {
        cout << "\n    ===== # ====== DELIKEY MART ====== # ===== " << endl;
        cout << "   ___________________________________________ " << endl;
        cout << "   | 1.| Tambah Toko                          |" << endl;
        cout << "   | 2.| Hapus Toko                           |" << endl;
        cout << "   | 3.| Cari Toko                            |" << endl;
        cout << "   | 4.| Tampilkan Semua Toko                 |" << endl;
        cout << "   | 5.| Tambah Produk                        |" << endl;
        cout << "   | 6.| Hapus Produk                         |" << endl;
        cout << "   | 7.| Cari Produk                          |" << endl;
        cout << "   | 8.| Tampilkan Produk Berdasarkan Toko    |" << endl;
        cout << "   | 9.| Tampilkan Seluruh Data               |" << endl;
        cout << "   |__________________________________________|" << endl;
        cout << "   | 0.| Keluar                               |" << endl;
        cout << "   |__________________________________________|" << endl;

        cout << endl;
        cout << " -> Pilih menu: ";
        cin >> pilihan;
        cin.ignore(10000, '\n');

        if (pilihan == 1){
            infoToko x;

            cout << " -> Masukkan ID Toko: ";
            getline(cin, x.idToko);

            if (findToko(L, x.idToko) != nullptr){
                cout << "PERINGATAN! ID toko sudah digunakan!" << endl;
            } else {
                cout << " -> Masukkan Nama Toko: ";
                getline(cin, x.namaToko);

                cout << " -> Masukkan Nama Pemilik: ";
                getline(cin, x.pemilik);

                cout << " -> Masukkan Kategori Toko: ";
                getline(cin, x.kategori);

                adrToko P = createToko(x);
                insertToko(L, P);

                cout << "Toko berhasil ditambahkan!" << endl;
            }

        } else if (pilihan == 2){
            string id;

            cout << " -> Masukkan ID Toko yang ingin dihapus: ";
            getline(cin, id);

            deleteToko(L, id);

        } else if (pilihan == 3){
            string id;

            cout << " -> Masukkan ID Toko yang dicari: ";
            getline(cin, id);

            adrToko P = findToko(L, id);

            if (P == nullptr){
                cout << "Toko tidak ditemukan" << endl;
            } else {
                cout << "ID Toko     : " << P -> info.idToko << endl;
                cout << "Nama Toko   : " << P -> info.namaToko << endl;
                cout << "Pemilik     : " << P -> info.pemilik << endl;
                cout << "Kategori    : " << P -> info.kategori << endl;
            }

        } else if (pilihan == 4){
            printToko(L);

        } else if (pilihan == 5){
            string idToko;

            cout << " -> Masukkan ID Toko: ";
            getline(cin, idToko);

            adrToko T = findToko(L, idToko);

            if (T == nullptr){
                cout << "Toko tidak ditemukan" << endl;
            } else {
                infoProduk x;

                cout << " -> Masukkan ID Produk: ";
                getline(cin, x.idProduk);

                if (findProduk(T, x.idProduk) != nullptr){
                    cout << "ID produk sudah digunakan pada toko ini!" << endl;
                } else {
                    cout << " -> Masukkan Nama Produk: ";
                    getline(cin, x.namaProduk);

                    cout << " -> Masukkan Harga Produk: Rp";
                    getline(cin, x.harga);

                    cout << " -> Masukkan Stok Produk: ";
                    cin >> x.stok;

                    while (cin.fail() || x.stok < 0){
                        cout << "Stok harus berupa angka dan tidak boleh negatif!" << endl;

                        cin.clear();
                        cin.ignore(10000, '\n');

                        cout << " -> Masukkan Stok Produk: ";
                        cin >> x.stok;
                    }

                    cin.ignore(10000, '\n');

                    cout << " -> Masukkan Kategori Produk: ";
                    getline(cin, x.kategori);

                    adrProduk P = createProduk(x);
                    insertProduk(T, P);

                    cout << "Produk berhasil ditambahkan!" << endl;
                }
            }

        } else if (pilihan == 6){
            string idToko;

            cout << " -> Masukkan ID Toko: ";
            getline(cin, idToko);

            adrToko T = findToko(L, idToko);

            if (T == nullptr){
                cout << "Toko tidak ditemukan" << endl;
            } else {
                string idProduk;

                cout << " -> Masukkan ID Produk yang ingin dihapus: ";
                getline(cin, idProduk);

                deleteProduk(T, idProduk);
            }

        } else if (pilihan == 7){
            string idToko;

            cout << " -> Masukkan ID Toko: ";
            getline(cin, idToko);

            adrToko T = findToko(L, idToko);

            if (T == nullptr){
                cout << "Toko tidak ditemukan" << endl;
            } else {
                string idProduk;

                cout << " -> Masukkan ID Produk yang dicari: ";
                getline(cin, idProduk);

                adrProduk P = findProduk(T, idProduk);

                if (P == nullptr){
                    cout << "Produk tidak ditemukan" << endl;
                } else {
                    cout << "ID Produk   : " << P -> info.idProduk << endl;
                    cout << "Nama Produk : " << P -> info.namaProduk << endl;
                    cout << "Harga       : Rp" << P -> info.harga << endl;
                    cout << "Stok        : " << P -> info.stok << endl;
                    cout << "Kategori    : " << P -> info.kategori << endl;
                }
            }

        } else if (pilihan == 8){
            string id;

            cout << " -> Masukkan ID Toko: ";
            getline(cin, id);

            adrToko T = findToko(L, id);

            if (T == nullptr){
                cout << "Toko tidak ditemukan" << endl;
            } else {
                printProduk(T);
            }

        } else if (pilihan == 9){
            printAll(L);

        } else if (pilihan == 0){
            cout << "Terima kasih telah menggunakan Delikey Mart!" << endl;

        } else {
            cout << "Pilihan tidak tersedia" << endl;
        }

    } while (pilihan != 0);

    deleteAll(L);

    return 0;
}

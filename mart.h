#ifndef MART_H_INCLUDED
#define MART_H_INCLUDED

using namespace std;

struct infoToko{
    string idToko;
    string namaToko;
    string pemilik;
    string kategori;
};

struct infoProduk{
    string idProduk;
    string namaProduk;
    string harga;
    int stok;
    string kategori;
};

struct ElmProduk;
struct ElmToko;

typedef ElmProduk* adrProduk;
typedef ElmToko* adrToko;

struct ElmProduk{
    infoProduk info;
    adrProduk next;
};

struct ElmToko{
    infoToko info;
    adrToko next;
    adrProduk firstProduk;
};

struct ListToko{
    adrToko first;
};

void createList(ListToko &L);
adrToko createToko(infoToko data);
void insertToko(ListToko &L, adrToko T);
void deleteToko(ListToko &L, string idToko);
adrToko findToko(ListToko L, string idToko);
void printToko(ListToko L);
adrProduk createProduk(infoProduk data);
void insertProduk(adrToko T, adrProduk P);
void deleteProduk(adrToko T, string idProduk);
adrProduk findProduk(adrToko T, string idProduk);
void printProduk(adrToko T);
void printAll(ListToko L);
void deleteAll(ListToko &L);

#endif // MART_H_INCLUDED

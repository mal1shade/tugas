#include<stdio.h>
#include<iostream>
using namespace std;

int main() {
    string kode_brg = "BRG001";
    string nama_brg = "Sikat gigi";
    string satuan = "Pcs";
    int harga = 17000;
    int jumlah_beli = 2;
    int uang_bayar = 50000;

    printf("         Pendataan Barang\n");
    printf("-----------------------------------\n");
    printf("Kode Barang    : %s\n", kode_brg.c_str());
    printf("Nama barang    : %s\n", nama_brg.c_str());
    printf("Satuan         : %s\n", satuan.c_str());
    printf("harga          : %d\n", harga);
    printf("Jumlah beli    : %d\n", jumlah_beli);
    printf("Uang bayar     : %d\n", uang_bayar);
    printf("-----------------------------------\n");
    int total = jumlah_beli * harga;
    printf("Total Harga    : %d\n", total);
    int kembali = uang_bayar - total;
    printf("Kembalian      : %d\n", kembali);



    return 0;

}

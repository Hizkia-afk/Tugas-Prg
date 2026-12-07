#include <iostream>                 
using namespace std;                 

int binarySearch(int arr[], int n, int target) { // Fungsi untuk mencari dan menghitung data
    int left = 0;                    // Batas kiri array
    int right = n - 1;                // Batas kanan array
    int count = 0;                    // Menyimpan jumlah kemunculan target

    while (left <= right) {           // Mengulang selama batas kiri tidak melewati batas kanan
        int mid = (left + right) / 2; // Menentukan indeks tengah array

        if (arr[mid] == target) {     // Mengecek apakah data tengah sama dengan target
            count++;                  // Menghitung satu kemunculan target

            int i = mid - 1;          // Memulai pengecekan dari sebelah kiri tengah
            while (i >= 0 && arr[i] == target) { // Mengecek data kiri selama masih sama
                count++;              // Menambah jumlah kemunculan
                i--;                  // Bergeser satu indeks ke kiri
            }

            int j = mid + 1;          // Memulai pengecekan dari sebelah kanan tengah
            while (j < n && arr[j] == target) { // Mengecek data kanan selama masih sama
                count++;              // Menambah jumlah kemunculan
                j++;                  // Bergeser satu indeks ke kanan
            }

            return count;             // Mengembalikan total kemunculan target
        }
        else if (arr[mid] < target) { // Jika data tengah lebih kecil dari target
            left = mid + 1;           // Pindahkan batas kiri ke kanan
        }
        else {                        // Jika data tengah lebih besar dari target
            right = mid - 1;          // Pindahkan batas kanan ke kiri
        }
    }

    return 0;                         // Mengembalikan 0 jika target tidak ditemukan
}

int main() {                          // Fungsi utama program
    int arr[] = {1, 2, 2, 2, 3, 4, 5, 5, 6}; // Array yang sudah terurut
    int n = 9;                        // Jumlah seluruh data dalam array
    int target;                       // Variabel untuk menyimpan angka yang dicari

    cout << "Enter the number to search: "; // Meminta pengguna memasukkan angka
    cin >> target;                    // Menerima input angka dari pengguna

    cout << "Number of occurrences: " // Menampilkan keterangan hasil
         << binarySearch(arr, n, target); // Memanggil fungsi dan menampilkan hasilnya

    return 0;                         // Mengakhiri program
}
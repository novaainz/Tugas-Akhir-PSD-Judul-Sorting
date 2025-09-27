#include <iostream>
using namespace std;
void printArray(int arr[], int size) {
    cout << "Nilai: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

int main() {
    const int MAX_SIZE = 100;
    int nilai[MAX_SIZE];
    int n;

    cout << "-----SISTEM PENGURUTAN INPUT NILAI SISWA-----" << endl;
    cout << "Masukkan jumlah nilai yang akan diurutkan (maks 100): " << endl;
    cin >> n;

    if (n <= 0 || n > MAX_SIZE) {
        cout << "Jumlah nilai tidak valid. Program selesai." << endl;
        return 1;
    }

    cout << "Masukkan " << n << " nilai:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Nilai ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }
    cout << endl;

    cout << "Nilai sebelum diurutkan:" << endl;
    printArray(nilai, n);
    insertionSort(nilai, n);

    cout << "\nNilai setelah diurutkan:" << endl;
    printArray(nilai, n);
    cout << "Creted by Nova Arundyna Inzani" <<endl;
    return 0;
}
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void fill_array(int* arr, int size);  // генерація масиву
void print_array(const int* arr, int size); // виведення масиву
double calculate_average_even_indexes(const int* arr, int size); // середнє індексів парних елементів

int main() {
    srand(static_cast<unsigned int>(time(0)));

    int n;
    cout << "n = ";
    cin >> n;

    if (n <= 0) {
        cout << "Rozmir masyvu maye buty bilshym za 0." << endl;
        return 1;
    }

    int* arr = new int[n];

    fill_array(arr, n);

    cout << "Zhenerovanyi masyv:" << endl;
    print_array(arr, n);

    double result = calculate_average_even_indexes(arr, n);

    cout << "--------------------------------------------------" << endl;
    cout << "Serednie aryfmetychne indeksiv parnykh elementiv: " << result << endl;

    delete[] arr;

    return 0;
}

void fill_array(int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        arr[i] = rand() % 101 - 30;
    }
}

// --- Виведення масиву ---
void print_array(const int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        cout << setw(5) << arr[i];
    }
    cout << endl;
}

// --- Середнє індексів парних елементів ---
double calculate_average_even_indexes(const int* arr, int size) {
    int sum_indexes = 0;
    int count = 0;

    for (int i = 0; i < size; ++i) {
        if (arr[i] % 2 == 0) {  // парний елемент
            sum_indexes += i;  // додаємо індекс
            count++;
        }
    }

    if (count == 0)
        return 0;  // немає жодного парного елемента

    return static_cast<double>(sum_indexes) / count;
}

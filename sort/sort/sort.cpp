#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include <vector>
using namespace std;

// Ñ¡ÔñÅÅÐòº¯Êý£¨ÉýÐò£©
void selectionSort(std::vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j; 
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}

// Ã°ÅÝÅÅÐò£¨ÉýÐò£©
void bubbleSortBasic(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - 1 - i; ++j) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void printArray(const vector<int>& arr) {
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

int main() 
{
    vector<int> testArr1 = { 64, 25, 12, 22, 11 };

    cout << "ÅÅÐòÇ°£º";
    printArray(testArr1);

    selectionSort(testArr1);

    cout << "ÅÅÐòºó£º";
    printArray(testArr1);

    vector<int> testArr2 = { 64, 34, 25, 12, 22, 11, 90 };
    std::cout << "ÅÅÐòÇ°£º";
    printArray(testArr2);

    bubbleSortBasic(testArr2);

    std::cout << "ÅÅÐòºó£º";
    printArray(testArr2);
    return 0;
}

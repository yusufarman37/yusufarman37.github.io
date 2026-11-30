#include "functions.hpp"
#include <stdexcept>
 
// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
    int toplam = 0;
    for(int i = 0; i < n; i++) {
        toplam += arr[i];
    }
    return toplam;
}
int findMax(const int arr[], int n) {
    int max = arr[0];
    for(int i = 1; i < n; i++) {
        if(max < arr[i]) {
            max = arr[i];
        }
    }
    return max;
}
void reverseArray(int arr[], int n) {
    int* last = &arr[n - 1];
    for(int i = 0; i < n/2; i++){
        int temp = arr[i];
        arr[i] = *last;
        *last-- = temp;
    }
}
bool isSorted(const int arr[], int n) {
    for(int i = 1; i < n; i++) {
        if(arr[i -1] > arr[i]){
            return false;
        }
    }
    return true;
}
int countGreaterThanAverage(const int arr[], int n) {
    int cntr = 0;
    int sum = 0;
    for(int i = 0; i < n; i ++) {
        sum += arr[i];
    }
    int average = sum/n;
    for(int i = 0; i < n; i ++) {
        if(arr[i] > average) { cntr++; }
    }
    return cntr;
 
}

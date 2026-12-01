#include "functions.hpp"
#include <stdexcept>
#include <iostream>
 
// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
    // throw std::logic_error("Q1 not implemented");
 
    int sum = 0;
    if (n == 0) {
        return sum;
    }
    else {
        for(int i = 0; i < n ; i++) {
            sum += arr[i];
        }
        return sum;
    }
}
int findMax(const int arr[], int n) {
    // throw std::logic_error("Q2 not implemented");
 
    int max = arr[0];
 
    for(int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}
 
void reverseArray(int arr[], int n) {
    // throw std::logic_error("Q3 not implemented");
    int left = 0;
    int right= n-1;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}
bool isSorted(const int arr[], int n) {
    // throw std::logic_error("Q4 not implemented");
 
    for(int i = 1; i < n; i++) {
        if (arr[i] < arr[i-1]) {
            return false;
        }
    }
    return true;    
}
int countGreaterThanAverage(const int arr[], int n) {
    // throw std::logic_error("Q5 not implemented");
 
    float sum = sumArray(arr, n);
 
    int count = 0;
    for (int i = 0; i < n; i++) {
        if(arr[i] * n > sum) {
            count++;
        }
    }
    return count; 
}

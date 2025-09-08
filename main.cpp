#include<iostream>
#include<vector>
#include <random>
using namespace std;

int PivotIndexing(vector<int> &arr, int left, int right) {
    int pivot = arr[left];
    int i = left;
    int j = left+1;
    while(j <= right) {
        if(pivot >= arr[j]) {
            ++i;
            swap(arr[j], arr[i]);
        }
        j++;
    }
    swap(arr[left],arr[i]);
    return i;
}
vector<int> RandomizedPivot(vector<int> &arr, int left, int right) {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dist(left, right);
    int rand_index = dist(gen);
    swap(arr[rand_index], arr[left]);
    return arr;
}




void QuickSort(vector<int> &arr, int left, int right) {
    if(left > right) return;
    RandomizedPivot(arr, left, right);
    int index = PivotIndexing(arr, left, right);
    QuickSort(arr, left, index-1);
    QuickSort(arr, index+1, right);
}

int main() {
    vector<int> arr = {10,2,8,11,9,5,7,34, 0};
    QuickSort(arr, 0, arr.size()-1);
    for(int i : arr) {
        cout << i << ' ';
    }
    cout << endl;
    
    return 0;
}
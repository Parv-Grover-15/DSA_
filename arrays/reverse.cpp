#include <iostream>
using namespace std;

int main() {
    int marks[5] = {1, 2, 3, 4, 5};
    int n=sizeof(marks)/sizeof(marks[0]);
    int start=0;
    int end=n-1;
    while(start<end){
        int temp = marks[start];
        marks[start]=marks[end];
        marks[end]=temp;
        start++;
        end--;
    };
    for(int i=0;i<n;i++){
        cout<<marks[i]<<" ";
    }
    return 0;
}
#include <iostream>

using namespace std;

int main()
{
    int n;
    cout<<"Enter size of the array : "<<endl;
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    //display array contents

    for (int i=0;i<n;i++){
        cout<<arr[i]<<" "<<endl;
    }
    return 0;
}

#include <iostream>

using namespace std;

int main()
{

    int numbers[8]={109,99,23,45,23,2,5,1};
    cout<<"Original number:";
    for(int i=0;i<8;i++){
        cout<<numbers[i]<<",";
    }
    cout<<endl;
    // Bubble sortig
    for(int i=0;i<8-1;i++){
        for( int j=0;j<8-1;j++){
            if (numbers[j]>numbers[j+1]){
                // Exchange of numbers
                int temp=numbers[j];
                numbers[j]=numbers[j+1];
                numbers[j+1]=temp;
            }
        }
    }
// Display in order
cout<<"Numbers in ascending order:";
for (int i=0;i<8;i++){
    cout<<numbers[i]<<",";
}
cout<<endl;
return 0;
}


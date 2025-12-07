#include <iostream>
using namespace std;
int main(){
    int N,lowcount=0;
    float cost,totalsales=0;
    cout<<"Enter number of prescriptions = ";
    cin>>N;
    for(int i=1;i<=N;i++){
        cout<<"Enter cost of prescription "<<i<<"=";
        cin>>cost;
        if(cost<600){
        cout<<"Low Cost Prescription"<<endl;
        lowcount++;
        totalsales=totalsales+cost;
        }
    }
    cout<<"Total Sales = "<<N<<endl;
    cout<<"Total number of Low Cost Prescriptions = "<<lowcount;
    return 0;
}
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

int randomnumber(int from, int to){

int randnumber = rand() % (to-from+1)+from;
return randnumber; }

void fillaryawithrandomnumbers(int arri[100],int &arrlength){
cout << "Enter number of elemants you want: ";
cin >> arrlength;

for (int i=0;i<arrlength;i++)
    {arri[i]=randomnumber(1,100);}}

void printarri(int arri[100],int arrlength){
for(int i=0;i<arrlength;i++)

    cout << arri[i] << " ";

 }

 enum enprimeornotprime{prime=1,notprime=2};


void addarrayelements(int number,int arri[100],int &arrlength){
arrlength++;
arri[arrlength-1]=number; }



enprimeornotprime chack(int number){
int m = round(number/2);
for (int i = 2;i <= m;i++){
 if (number % i == 0) return enprimeornotprime::notprime;
} return enprimeornotprime::prime; }



void primenumberinarray2( int arri2[100],int arrdestintion[100],int arrlength,int &arr2length){
    for (int i=0;i<arrlength;i++){

 if (chack(arri2[i])==enprimeornotprime::prime) {addarrayelements(arri2[i],arrdestintion,arr2length); }  }}


    int main(){
srand((unsigned)time(NULL));

int arri[100],arrlength=0,arr2length=0;

fillaryawithrandomnumbers(arri,arrlength);
int arri2[100];

primenumberinarray2(arri,arri2,arrlength,arr2length);
cout << "\nArray elements: ";
printarri(arri,arrlength);
cout << "\n\narray prime numbers: ";
printarri(arri2,arr2length);

return 0;}

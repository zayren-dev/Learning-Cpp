#include<iostream>
using namespace std;
int main() {
int choice;
cout << "enter choice " ; cin >> choice;
switch (choice){
    case 1: {

int n;
cout << " enter n"; cin>>n;
if ( n <=0 ) cout << " invalid ";
int t=n;
int count =0 , sum =0 ,rev =0, largest=0 ,evend =0, oddd =0;
while (t>0)
{
    int d=t%10;
    if (d%2 ==0) evend +=d; else oddd+=d;
    if (d>=largest) largest =d;
    count ++;
    rev = rev *10 +d;
    sum +=d;
    t /=10;
}
if (n==rev) cout << "num is palin " << endl; else cout << " not palin" << endl;

if (n%sum == 0) cout << "harshad num" << endl ; else cout << "not harshad " << endl;
cout << "digits " << count << endl;
cout << "sum " << sum << endl;
cout << "rev " << rev << endl;
cout << "largest " << largest << endl;
cout << " sum even " << evend << endl;
cout << " sum odd " << oddd << endl;
cout << "diff " << evend - oddd << endl; break;}
case 2:
{
int nheight;
cout << "height"; cin >> nheight;
for (int i =0; i<nheight;i++){
    for (int j=0; j<=i; j++){
        cout << "*";
    }
cout << endl;}
break;}
case 3:
{
int height;
cout << "height"; cin >> height;
for (int i = 1; i <= height; i++) {
    for (int s = 1; s <= height - i; s++)
        cout << " ";
    for (int j = 1; j <= 2*i - 1; j++)
        cout << "*";
    cout << endl;
}
break;
}
case 4:
    {
int h;
cout << "h " ; cin >> h;
for (int i = 1; i <= h; i++) {
    for (int s = 1; s <= h - i; s++)
        cout << " ";
    for (int j = 1; j <= 2*i - 1; j++)
        cout << "*";
    cout << endl;
     } 

for (int i = h-1; i >0; i--) {
    for (int s = 1; s <= h - i; s++)
        cout << " ";
    for (int j = 1; j <= 2*i - 1; j++)
        cout << "*";
    cout << endl;
     }

    break;} 
case 5:
     {
      int h ;
      cout << " h " ; cin >> h;
      for (int i = h; i >0; i--) {
           for (int s = 1; s <= h - i; s++)
                cout << " ";
                for (int j = 1; j <= 2*i - 1; j++)
                      cout << "*";
    cout << endl;
     }

    for (int i = 2; i <= h; i++) {
    for (int s = 1; s <= h - i; s++)
        cout << " ";
    for (int j = 1; j <= 2*i - 1; j++)
        cout << "*";
    cout << endl;
     } 
break; }

case 6:
    {int x;
    cout << "x "; cin >> x;
    for (int i =1 ; i <=x ; i ++){
        for (int j =1 ; j<=x ; j++){
            if (i ==1 || j==1 || i==x || j==x || i ==j || i+j == x+1  ) cout << "$ "; 
            else cout << "  ";
        }
    cout << endl;}
}
case 7:
{
    int n;
    cout << "n "; cin >> n;

    int size = 2 * n - 1;          
    int centre = n;                     

    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size; j++) {
            int di = (i > centre) ? i - centre : centre - i;       
            int dj = (j > centre) ? j - centre : centre - j;       
            int ring = (di > dj) ? di : dj;         
            cout << ring + 1 << " ";            
        }
        cout << endl;
    }
    break;
}
case 8:
{
    long long n;                               
    cout << "Enter number (at least 3 digits): ";
    cin >> n;

    long long powe = 1;              
    while (n / powe >= 10)
        powe = powe * 10;

    while (powe > 0) {
        if (powe >= 100) {                      
            long long w = (n / (powe / 100)) % 1000;  
            if (w == 274)      { cout << '@'; powe = powe / 1000; continue; }
            else if (w == 651) { cout << '$'; powe = powe / 1000; continue; }
            else if (w == 189) { cout << '#'; powe = powe / 1000; continue; }
            else if (w == 265) { cout << '&'; powe = powe / 1000; continue; }
        }
        cout << (n / powe) % 10;            
        powe = powe / 10;
    }
    cout << endl;
    break;
}}
return 0;
}

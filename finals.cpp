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
    int n;                               
    cout << "Enter number (at least 3 digits): ";
    cin >> n;

    int  powe = 1;              
    while (n / powe >= 10)
        powe = powe * 10;

    while (powe > 0) {
        if (powe >= 100) {                      
            int w = (n / (powe / 100)) % 1000;  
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
}
case 9:
{
    int small, medium, large, capacity;
    char priority;

    cout << "Small inventory: ";  cin >> small;
    cout << "Medium inventory: "; cin >> medium;
    cout << "Large inventory: ";  cin >> large;
    cout << "Truck capacity: ";   cin >> capacity;
    cout << "Priority (S/M/L): "; cin >> priority;

    char first, second, third;
    if (priority == 'S')      { first = 'S'; second = 'M'; third = 'L'; }
    else if (priority == 'M') { first = 'M'; second = 'S'; third = 'L'; }
    else                      { first = 'L'; second = 'S'; third = 'M'; }

    int takeS = 0, takeM = 0, takeL = 0;
    int remaining = capacity;
    int step = 1;

    while (step <= 3) {
        char type = (step == 1) ? first : (step == 2 ? second : third);

        int weight, stock;
        switch (type) {
            case 'S': weight = 5;  stock = small;  break;
            case 'M': weight = 12; stock = medium; break;
            default:  weight = 20; stock = large;
        }

        int take = remaining / weight;      
        if (take > stock) take = stock;  
        remaining = remaining - take * weight;

        switch (type) {
            case 'S': takeS = take; small  -= take; break;
            case 'M': takeM = take; medium -= take; break;
            default:  takeL = take; large  -= take;
        }
        step++;
    }

    int total = takeS + takeM + takeL;
    cout << "Total Packages to Include = " << total
         << ", Small = " << takeS << ", Medium = " << takeM
         << ", Large = " << takeL
         << ", Total Weight = " << capacity - remaining << " kg" << endl;
    cout << "New Inventory: Small = " << small << ", Medium = " << medium
         << ", Large = " << large << endl;
}}
return 0;
}

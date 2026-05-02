#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	int banyakjenis, banyakpotong[100];
	char jenispotong[100];
	int harga[100], jumlahharga[100];
	int totalbayar =0, pajak, jumlahakhir; 
	
	cout <<"======= GEROBAK FRIED CHICKEN ======="<< endl;
	cout <<"---------------------------------"<< endl;
	cout <<"|  kode  |   jenis   |   harga  |"<< endl;
	cout <<"---------------------------------"<< endl;
	cout <<"|   D    |    dada   |  Rp.2500 |"<< endl;
	cout <<"|   P    |    paha   |  Rp.2000 |"<< endl;
	cout <<"|   S    |    sayap  |  Rp.1500 |"<< endl;
	cout <<"---------------------------------"<< endl;
	
	cout<<"\nBanyak Jenis pesanan : ";
	cin>>banyakjenis;
	
	for (int i=0;i<banyakjenis;i++){
		cout <<"\n---------------------------------"<< endl;
		cout<<"jenis ke-"<< i+1 << endl;
		cout <<"---------------------------------"<< endl;
		cout<<"Masukkan kode [D/P/S] : ";
		cin>>jenispotong[i];
		cout<<"Banyak Potong    : ";
		cin>> banyakpotong[i];
		
		if (jenispotong [i]=='D' || jenispotong[i] == 'd'){
			harga[i] = 2500;
		}else if (jenispotong[i] == 'P' || jenispotong[i] == 'p'){
			harga[i] = 2000;
		}else if (jenispotong[i] == 'S' || jenispotong[i] || 's'){
			harga[i] = 1500;
		}else{
			harga[i] = 0;
		}
		
		jumlahharga[i] = harga[i] * banyakpotong[i];
		totalbayar += jumlahharga[i];
	}
	totalbayar=0;
	for(int i=0;i<banyakjenis;i++){
		totalbayar += jumlahharga[i];
	}
	pajak = totalbayar * 0.10;
	jumlahakhir =  totalbayar + pajak;
	
	cout <<"\n\n==================== GEROBAK FRIED CHICKEN ====================="<< endl;
	cout<<"----------------------------------------------------------------"<<endl;
	cout<<" No   jenis potong   harga satuan   banyak beli   jumlah harga"<<endl;
	cout<<"----------------------------------------------------------------"<<endl;
	
	for (int i=0;i<banyakjenis;i++){
		string nama;
		
		if (jenispotong[i] == 'D' || jenispotong[i] == 'd')
		nama = "Dada";
		else if (jenispotong[i] == 'P' || jenispotong[i] == 'p')
		nama = "Paha";
		else if (jenispotong[i] == 'S' || jenispotong[i] == 's')
		nama = "Sayap";
		else 
		nama = "tidak ada";
		if(nama=="Dada"){
			harga[i] = 2500;
		}else if (nama == "Paha"){
			harga[i] = 2000;
		}else if (nama == "Sayap"){
			harga[i] = 1500;
		}else{
			harga[i]=0;
			jumlahharga[i]=0;
		}
		if(harga[i] != 0){
			jumlahharga[i]=harga[i]*banyakpotong[i];
		totalbayar += jumlahharga[i];
		}else{
			jumlahharga[i]=0;
		}
		
		
		cout << setw(2)<<i+1;
		cout << setw(10) << nama;
		cout << setw(13) << harga[i];
		cout << setw(15) << banyakpotong[i];
		cout << setw(17) << jumlahharga[i]<<endl;
	}
	
	cout<<"----------------------------------------------------------------"<<endl;
	cout<<" jumlah bayar    : Rp." << totalbayar << endl;
	cout<<" pajak 10%       : Rp." << pajak <<endl;
	cout<<" total bayar     : Rp." << jumlahakhir <<endl;
	
	
}

#include<iostream>
using namespace std;

class ridesystem{
	protected:
		string passengername;
		int id;
		double basefare;
		
		public:
			ridesystem(string p, int i, double fare){
				passengername=p;
				id=i;
				basefare=fare;
			}
			
			void displaycommon(){
				cout<<"PASSENGER NAME:"<<passengername<<endl;
				cout<<"ID :"<<id<<endl;
				cout<<"BASE FARE :"<<basefare<<endl;
				
			}
			virtual calculatefare(double basefare,double distance){
				double finalfare;
				return  finalfare=basefare+(distance*8);
			}
};

class economyride:public ridesystem{
	private:
		double distance;
		public:
			economyride(string p,int i,double fare,double d)
			:ridesystem(p,i,fare){
				distance=d;
			}
			void display(){
				displaycommom()
					cout<<"distance :"<<distance<<endl;
				
			}
		double calculatefare override (double basefare,double distance,){
				return finalfare=basefare+(distance*8);}
			
};
class luxuryride :public ridesystem{
	private:
		double distance;
		double charge;
		public:
			luxuryride(string p,int i,double fare, double d,double c)
			:ridesystem(p,i,fare){
				distance=d;
				charge=c;
			}
			void display(){
				displaycommom()
				cout<<"distance"<<distance<endl;
				cout<<"charge"<<charge<<endl;
			}
		double calculatefare override (double basefare,double distance,double servicecharge){
		return	finalfare=basefare+(distance*12)+servicecharge;
		}
		
};

int main(){
	
	economyride e1("sara",203,100,15);
	luxury l1("ahmad",305,120,10,80);
	
	e1.display();
	l1.display();
}
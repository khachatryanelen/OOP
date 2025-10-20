#include <iostream>
#include <string>
#include <ctime>
//car class 5 methods,5 members
 class Car{
     private:
        std::string m_name;
        std::string m_colour;
        int m_year;
        int m_fuelCapacity;
        double m_fuel;
        bool m_isElectric;
        
    public:
        Car(const std::string& name,const std::string& colour,int year,int fuelCapacity,bool isElectric,double fuel){
            m_name=name;
            m_colour=colour;
            m_fuel=fuel;
            m_year=year;
            m_fuelCapacity=fuelCapacity;
            m_isElectric=isElectric;
        }
        void carInfo(){
            std::cout<<"Name: "<<m_name<<std::endl;
            std::cout<<"Colour: "<<m_colour<<std::endl;
            std::cout<<"Year: "<<m_year<<std::endl;
            std::cout<<"FuelCapacity: "<<m_fuelCapacity<<std::endl;    
            std::cout<<"isElectric: "<<m_isElectric<<std::endl;
            std::cout<<"Fuel: "<<m_fuel<<std::endl;
        }
        void changeColour(const std::string& colour){
            m_colour=colour;
        }
        int getYear(){
            return m_year;
        }
        void addFuel(int amount){
            if(amount<0) return;
            else{
                m_fuel+=amount;
            }
        }
        void changeYear(int year){
            if(year<0) return;
            m_year=year;
        }
 };
int main(int argc, const char* argv[]){
    Car A("Honda","black",2010,190,false,12.5);
    A.changeColour("blue");
    A.carInfo();

    return 0;
}

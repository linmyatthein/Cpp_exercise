//After learning if else.

#include<iostream>
#include<string>

int main()
{
    int mark;
    std::string uni;

    std::cout<<"Enter Your matriculation exam mark : ";
    std::cin>>mark;

    std::cout<<"(Medical , Engineering , IT , Law )"<<std::endl;
    std::cout<<"Choose you are intrested in : ";
    std::getline(std::cin>> std::ws ,uni);

    if(mark<0)
    {
        std::cout<<std::endl;
        std::cout<<"Invalid!"<<std::endl;
    }
    //Medical Universities
    else if(mark>=450 && uni=="Medical")
    {
        std::cout<<std::endl;
        std::cout<<"1.University of medicin.(Yagon , Mandalay , Taunggyi , Magaway , NayPyiDaw)"<<std::endl;
        std::cout<<"2.University of Medical Technology.(Yangon , Mandalay)"<<std::endl;
    }
    else if(350<=mark && mark<450 && uni=="Medical")
    {
        std::cout<<std::endl;
        std::cout<<"1.University of Medical Technology.(Yangon , Mandalay)"<<std::endl;
        std::cout<<"2.Nursing University.(Yangon , Mandalay )"<<std::endl;
    }
    else if(mark<350 && uni=="Medical")
    {
        std::cout<<std::endl;
        std::cout<<"Your mark is not enough to attend Medical University."<<std::endl;
    }

    //Technological Universities.
    else if(mark>=450 && uni=="Engineering")
    {
        std::cout<<std::endl;
        std::cout<<"1.Yangon Technologycal University."<<std::endl;
        std::cout<<"2.Mandalay Technologycal University."<<std::endl;
        std::cout<<"3.NayPiDaw State Polytechnic University"<<std::endl;
        std::cout<<"4.University Of Technology (Yadanarpon Cyber City)."<<std::endl;
        std::cout<<"5.Myanmar Institue Of Information Technology."<<std::endl;
    }

    else if (350<=mark && mark<450 && uni=="Engineering")
    {
        std::cout<<std::endl;
        std::cout<<"1.University Of Technology (Yadanarpon Cyber City)."<<std::endl;
        std::cout<<"2.Myanmar Institue Of Information Technology."<<std::endl;
        std::cout<<"3.Technology University (City Name)"<<std::endl;
        std::cout<<"4.Polytechnic Universities."<<std::endl;
    }

    else if(mark<350 && uni=="Engineering")
    {
        std::cout<<std::endl;
        std::cout<<"Your mark is not enough to attend Engineering University."<<std::endl;
    }

    //IT university.
    else if(mark>=450 && uni=="IT")
    {
        std::cout<<std::endl;
        std::cout<<"1.University Of Information Technology."<<std::endl;
        std::cout<<"2.University Of Technology (Yadanarpon Cyber City)."<<std::endl;
        std::cout<<"3.Myanmar Institue Of Information Technology."<<std::endl;
        std::cout<<"4.NayPyiDaw State Polytechnic University"<<std::endl;
        std::cout<<"5.University of Computer Studies (Yangon)"<<std::endl;
        std::cout<<"6.University of Computer Studies (Mandalay)"<<std::endl;
    }

    else if(350<=mark && mark<450 && uni=="IT")
    {
        std::cout<<std::endl;
        std::cout<<"1.Myanmar Institute Of Information Technology."<<std::endl;
        std::cout<<"2.University Of Technology (Yadanarpon Cyber City)."<<std::endl;
        std::cout<<"3.Computer Universities."<<std::endl;
        std::cout<<"4.Polytechnic Universities."<<std::endl;
    }

    else if(mark<350 && uni=="IT")
    {
        std::cout<<std::endl;
        std::cout<<"Your mark is not enough to attend IT Universities."<<std::endl;
    }

    //Law University.
    else if(mark>=450 && uni=="Law")
    {
        std::cout<<std::endl;
        std::cout<<"1.Yangon University."<<std::endl;
        std::cout<<"2.Mandalay University."<<std::endl;
        std::cout<<"3.NayPyiDaw State Academy."<<std::endl;
    }

    else if(mark>=300 && mark<450 && uni=="Law")
    {
        std::cout<<std::endl;
        std::cout<<"University that support Law major.";
    }
    else
    {
        std::cout<<"Invalid Major.";
    }
    return 0;
}
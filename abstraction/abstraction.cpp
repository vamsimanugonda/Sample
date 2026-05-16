#include <iostream>

using namespace std;

class Employee
{
    char* m_Emp_Name;
    int m_Emp_Sal;
    int m_Emp_Id;

    public:
        Employee()
        {
            m_Emp_Name =new char;
            m_Emp_Name[0]='\0';

            m_Emp_Sal = 0;
            m_Emp_Id = 0;
        }

        Employee(const char* emp_name,const int emp_sal,const int emp_id)
        {
            m_Emp_Name = new char[strlen(emp_name)+1];
            strcpy_s(m_Emp_Name,-1,emp_name);

            m_Emp_Sal = emp_sal;
            m_Emp_Id = emp_id;
        }

        Employee(const Employee& obj)
        {
            m_Emp_Name = new char[strlen(obj.m_Emp_Name)+1];
            strcpy_s(m_Emp_Name,-1,obj.m_Emp_Name);

            m_Emp_Sal = obj.m_Emp_Sal;
            m_Emp_Id = obj.m_Emp_Id;
        }

        Employee& operator = (const Employee& obj)
        {
            if (this != &obj)
            {
                delete m_Emp_Name;

                m_Emp_Name = new char[strlen(obj.m_Emp_Name)+1];
                strcpy_s(m_Emp_Name,-1,obj.m_Emp_Name);

                m_Emp_Sal = obj.m_Emp_Sal;
                m_Emp_Id = obj.m_Emp_Id;
            }
            return *this;
        }

        void display()
        {
            cout << "Employee name :" << m_Emp_Name <<endl;;
            cout << "Employee salary :" << m_Emp_Sal <<endl;;
            cout << "Employee Id :" << m_Emp_Id <<endl;
        }

        ~Employee()
        {
            delete m_Emp_Name;
        }
};

int main()
{
    Employee emp1("Kamal nath Reddy",250000,101);
    Employee emp(emp1);
    Employee emp2;
    emp2 = emp1;

    emp1.display();
    emp.display();
    emp2.display();

}
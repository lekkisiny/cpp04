
#ifndef ANIMAL_HPP
# define ANIMAL_HPP

#include <iostream>
#include <string>

class Animal {

	protected :
		std::string _type;
	
	public :

		Animal();
		Animal(Animal &other);
		Animal &operator=(Animal &other);
		~Animal();

};


#endif
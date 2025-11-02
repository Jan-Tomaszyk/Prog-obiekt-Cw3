template <typename T> 
class Vector
{ 
    private: 
        size_t dimensions; 
        T* data; 
    public: 
        Vector<T>(size_t dimensions) : dimensions(dimensions), data(new T[dimensions]()) {} 
    virtual ~Vector<T>() 
    { 
        if(data) delete[] data; 
    } 
   size_t size() const 
    { 
        return dimensions; 
    } 
    T& operator[](size_t index) 
    {    // a  
        return data[index]; 
    }  
    const T& at(size_t index) const 
    {      // a 
        return data[index]; 
    }
    T& operator<< (std:stream)
    {
        //return data
    }

}; 
template <typename T> 
Vector<T> add(const Vector<T>& a, const Vector<T>& b)
{ // b 
    Vector<T> c(a.size()); 
    for (size_t i = 0; i < a.size(); i++) 
    { 
        c[i] = a[i] + b[i]; 
    } 
    return c; 
} 
template <typename T> 
Vector<T> operator+ (const Vector<T>& a, const Vector<T>& b)
{ // b 
    Vector<T> c(a.size()); 
    for (size_t i = 0; i < a.size(); i++) 
    { 
        c[i] = a[i] + b[i]; 
    } 
    return c; 
} 
template <typename T> 
Vector<T> operator- (const Vector<T>& a, const Vector<T>& b)
{ // b 
    Vector<T> c(a.size()); 
    for (size_t i = 0; i < a.size(); i++) 
    { 
        c[i] = a[i] - b[i]; 
    } 
    return c; 
}
template<typename T> 
bool equals(const Vector<T>& a, const Vector<T>& b)
{  // c 
    if (&a == &b) return true; 
    if (a.size() != b.size()) return false; 
    for (size_t i = 0; i < a.size(); i++) 
    { 
        if (a[i] != b[i]) return false; 
    } 
    return true; 
};
bool operator== (const Vector<T>& a, const Vector<T>& b)
{  // c 
    if (&a == &b) return true; 
    if (a.size() != b.size()) return false; 
    for (size_t i = 0; i < a.size(); i++) 
    { 
        if (a[i] != b[i]) return false; 
    } 
    return true; 
};
bool operator=! (const Vector<T>& a, const Vector<T>& b)
{  // c 
    if (&a == &b) return true; 
    if (a.size() != b.size()) return false; 
    for (size_t i = 0; i < a.size(); i++) 
    { 
        if (a[i] != b[i]) return false; 
    } 
    return true; 
};

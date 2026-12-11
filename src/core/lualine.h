#ifdef 


#include <string>


class Lualine {
    public:
        void refreshrate();

        void loadmodes();
        void run();
        void show_lualine();

    private:
        size_t lines;
        std::string line_text;
};

#endif

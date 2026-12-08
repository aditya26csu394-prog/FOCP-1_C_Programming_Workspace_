bool isIsomorphic(char* s, char* t) {
     int mapST[256] = {0};
    int mapTS[256] = {0};
 
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c1 = s[i];
        unsigned char c2 = t[i];
 
        if (mapST[c1] == 0 && mapTS[c2] == 0) {
            mapST[c1] = c2 + 1;
            mapTS[c2] = c1 + 1;
        }
        else if (mapST[c1] != c2 + 1 || mapTS[c2] != c1 + 1) {
            return false;
        }
    }
 
    return true;
}




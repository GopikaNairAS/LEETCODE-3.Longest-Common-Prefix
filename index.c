char* longestCommonPrefix(char** strs, int strsSize) {
    if(strsSize==0)
    {
        return "";
    }

    int i,j,len=0,a=0;
    len=strlen(strs[0]);
    char *c=(char*)malloc((len+1)*sizeof(char));
    for(i=0;strs[0][i]!='\0';i++)
    {
        char y=strs[0][i];
        for(j=1;j<strsSize;j++)
        {
            if(strs[j][i]=='\0' || strs[j][i]!=y)
            {
                c[a]='\0';
                return c;
            }
        }
        c[a++]=y;
    }
    c[a]='\0';
    return c;
}

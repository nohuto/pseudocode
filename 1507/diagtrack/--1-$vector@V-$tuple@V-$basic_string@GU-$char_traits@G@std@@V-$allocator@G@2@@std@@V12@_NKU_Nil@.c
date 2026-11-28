/*
 * XREFs of ??1?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@QEAA@XZ @ 0x180009E30
 * Callers:
 *     UtcSysprepGeneralize$dtor$22 @ 0x1800DE9ED (UtcSysprepGeneralize$dtor$22.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::~vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>(
        void **a1)
{
  char *v1; // rsi
  char *v3; // rbp
  _QWORD *v4; // rdi

  v1 = (char *)*a1;
  if ( *a1 )
  {
    v3 = (char *)a1[1];
    if ( v1 != v3 )
    {
      v4 = v1 + 64;
      do
      {
        if ( *v4 >= 8uLL )
          operator delete((void *)*(v4 - 3));
        *v4 = 7LL;
        *(v4 - 1) = 0LL;
        *((_WORD *)v4 - 12) = 0;
        if ( *(v4 - 4) >= 8uLL )
          operator delete((void *)*(v4 - 7));
        *(v4 - 4) = 7LL;
        v1 += 72;
        *(v4 - 5) = 0LL;
        *((_WORD *)v4 - 28) = 0;
        v4 += 9;
      }
      while ( v1 != v3 );
    }
    operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}

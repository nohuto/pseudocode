/*
 * XREFs of ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180002200
 * Callers:
 *     ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1800737FC (--$_Construct@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEBE0Uforwa.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800022CC (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180002380 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

bool __fastcall std::string::_Grow(void **a1, unsigned __int64 a2, char a3)
{
  void **v4; // rbx
  size_t v5; // r14
  void *v6; // rbp
  bool v7; // cf

  v4 = a1;
  if ( a2 == -1LL )
    std::wstring::_Xlen(a1);
  if ( (unsigned __int64)a1[3] >= a2 )
  {
    if ( a3 && a2 < 0x10 )
    {
      v5 = (size_t)a1[2];
      if ( a2 < v5 )
        v5 = a2;
      if ( (unsigned __int64)a1[3] >= 0x10 )
      {
        v6 = *a1;
        if ( v5 )
          memcpy_0(a1, *a1, v5);
        operator delete(v6);
      }
      v4[3] = (void *)15;
      v4[2] = (void *)v5;
      *((_BYTE *)v4 + v5) = 0;
    }
    else if ( !a2 )
    {
      v7 = (unsigned __int64)a1[3] < 0x10;
      a1[2] = 0LL;
      if ( !v7 )
        v4 = (void **)*a1;
      *(_BYTE *)v4 = 0;
    }
  }
  else
  {
    std::string::_Copy(a1);
  }
  return a2 != 0;
}

/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z @ 0x1800F6620
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800F6244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x1800F6E5C (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18022738C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

char *__fastcall std::wstring::wstring(
        char *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5,
        void *Src,
        __int64 a7)
{
  __int64 v7; // rbx
  __int64 v10; // rbp
  char *v11; // rsi

  v7 = 7LL;
  *(_OWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  v10 = a5 + a7;
  if ( (unsigned __int64)(a5 + a7) <= 7 )
  {
    v11 = a1;
  }
  else
  {
    v7 = std::wstring::_Calculate_growth(a5 + a7, 7LL, 0x7FFFFFFFFFFFFFFELL);
    if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v7 + 2);
    *(_QWORD *)a1 = v11;
  }
  *((_QWORD *)a1 + 3) = v7;
  *((_QWORD *)a1 + 2) = v10;
  memcpy_0(v11, a4, 2 * a5);
  memcpy_0(&v11[2 * a5], Src, 2 * a7);
  *(_WORD *)&v11[2 * v10] = 0;
  return a1;
}

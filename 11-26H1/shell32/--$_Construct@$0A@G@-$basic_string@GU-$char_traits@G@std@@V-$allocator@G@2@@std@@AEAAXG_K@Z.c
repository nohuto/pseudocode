/*
 * XREFs of ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z @ 0x1801FD574
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18030E898 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x1800F6E5C (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18022738C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180239610 (-_Xlen_string@std@@YAXXZ.c)
 */

void __fastcall std::wstring::_Construct<0,unsigned short>(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // r8
  _WORD *v6; // rdi
  unsigned __int64 j; // rcx
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rdx
  _WORD *v10; // rdi
  unsigned __int64 i; // rcx

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  if ( a3 > 7 )
  {
    v8 = std::wstring::_Calculate_growth(a3, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
    if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v9 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v8 + 2);
    *a1 = v9;
    a1[3] = v8;
    a1[2] = a3;
    v10 = v9;
    for ( i = a3; i; --i )
      *v10++ = 0;
    *((_WORD *)v9 + a3) = 0;
  }
  else
  {
    a1[2] = a3;
    a1[3] = 7LL;
    v5 = 2 * a3;
    if ( a3 )
    {
      v6 = a1;
      for ( j = v5 / 2; j; --j )
        *v6++ = 0;
    }
    *(_WORD *)((char *)a1 + v5) = 0;
  }
}

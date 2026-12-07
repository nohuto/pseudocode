/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     memcpy_0
 */

_QWORD *__fastcall std::wstring::wstring(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5,
        void *Src,
        __int64 a7)
{
  unsigned __int64 v7; // rbx
  __int64 v10; // rbp
  _QWORD *v11; // rsi

  v7 = 7LL;
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v10 = a5 + a7;
  if ( (unsigned __int64)(a5 + a7) <= 7 )
  {
    v11 = a1;
  }
  else
  {
    v7 = std::wstring::_Calculate_growth(a5 + a7, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
    if ( v7 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
      std::_Throw_bad_array_new_length();
    }
    v11 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v7 + 2);
    *a1 = v11;
  }
  a1[3] = v7;
  a1[2] = v10;
  memcpy_0(v11, a4, 2 * a5);
  memcpy_0((char *)v11 + 2 * a5, Src, 2 * a7);
  *((_WORD *)v11 + v10) = 0;
  return a1;
}

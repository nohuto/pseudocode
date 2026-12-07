/*
 * XREFs of ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ?InitUserConfig@Theming@@YAXXZ
 *     ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z
 *     ?StartupToastNotifier@StartupAppMonitor@@CAXPEAV1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     wmemset
 */

wchar_t *__fastcall std::wstring::_Construct<0,unsigned short>(__int64 a1, wchar_t a2, size_t a3)
{
  wchar_t *result; // rax
  unsigned __int64 v7; // rbx
  __int64 size_of; // rax
  wchar_t *v9; // rax
  __int64 v10; // r10

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  if ( a3 > 7 )
  {
    v7 = std::wstring::_Calculate_growth(a3, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
    size_of = std::_Get_size_of_n<2>(v7 + 1);
    v9 = (wchar_t *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *(_QWORD *)a1 = v9;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 24) = v7;
    result = wmemset(v9, a2, a3);
    *(_WORD *)(v10 + 2 * a3) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_QWORD *)(a1 + 16) = a3;
    result = wmemset((wchar_t *)a1, a2, a3);
    *(_WORD *)(a1 + 2 * a3) = 0;
  }
  return result;
}

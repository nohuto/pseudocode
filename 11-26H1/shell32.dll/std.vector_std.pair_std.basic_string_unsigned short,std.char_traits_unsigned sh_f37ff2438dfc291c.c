/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@QEAU21@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z
 * Callers:
 *     ?ReadExtensionHistoryFromSubKey@DragTrayAppHistory@@AEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@0@@Z
 *     ??$construct@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEA_K@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@1@QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z
 *     ??1_Reallocation_guard2@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@2@_K1@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::vector<std::pair<std::wstring,unsigned __int64>>::_Emplace_reallocate<std::wstring &,unsigned __int64 &>(
        __int64 *a1,
        __int64 a2,
        __int64 **a3,
        __int64 *a4)
{
  __int64 v7; // rbp
  unsigned __int64 v8; // rax
  __int64 v9; // r12
  unsigned __int64 v10; // r14
  SIZE_T size_of; // rax
  char **v12; // rdi
  unsigned __int64 v13; // rdx
  char **v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 *v20; // [rsp+28h] [rbp-60h] BYREF
  char **v21; // [rsp+30h] [rbp-58h]
  unsigned __int64 v22; // [rsp+38h] [rbp-50h]
  char **v23; // [rsp+40h] [rbp-48h]
  char **v24; // [rsp+48h] [rbp-40h]

  v7 = *a1;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
  {
    std::vector<winrt::hstring>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = std::vector<std::pair<std::wstring,unsigned __int64>>::_Calculate_growth(a1, v8 + 1);
  size_of = std::_Get_size_of_n<40>(v10);
  v12 = (char **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13 = (__int64)((unsigned __int128)((a2 - v7) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  v14 = &v12[5 * ((a2 - v7) / 40)];
  v20 = a1;
  v21 = v12;
  v22 = v10;
  v24 = v14 + 5;
  std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,unsigned __int64>>>::construct<std::pair<std::wstring,unsigned __int64>,std::wstring &,unsigned __int64 &>(
    5 * ((v13 >> 63) + v13),
    &(&v12[5 * (v13 >> 63)])[5 * v13],
    a3,
    a4);
  v23 = v14;
  v15 = a1[1];
  v16 = (__int64)v12;
  v17 = *a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<std::pair<std::wstring,unsigned __int64> *,std::allocator<std::pair<std::wstring,unsigned __int64>>>(
      v17,
      a2,
      (__int64)v12);
    v23 = v12;
    v16 = (__int64)(v14 + 5);
    v15 = a1[1];
    v17 = a2;
  }
  std::_Uninitialized_move<std::pair<std::wstring,unsigned __int64> *,std::allocator<std::pair<std::wstring,unsigned __int64>>>(
    v17,
    v15,
    v16);
  v21 = 0LL;
  std::vector<std::pair<std::wstring,unsigned __int64>>::_Change_array((char ***)a1, v12, v9, v10);
  std::vector<std::pair<std::wstring,unsigned __int64>>::_Reallocation_guard2::~_Reallocation_guard2((__int64)&v20);
  return v14;
}

/*
 * XREFs of ??$_Emplace_reallocate@AEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@QEAU21@AEBU21@@Z @ 0x1802FC2E0
 * Callers:
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180305CCC (-UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1801D82D4 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x180243FD8 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@0@@Z @ 0x1802FD418 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ??$construct@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@AEBU12@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@1@QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@AEBU31@@Z @ 0x1802FD4BC (--$construct@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@AEBU1.c)
 *     ??1_Reallocation_guard2@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x1802FE014 (--1_Reallocation_guard2@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEBA_K_K@Z @ 0x18030618C (-_Calculate_growth@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@2@_K1@Z @ 0x180306970 (-_Change_array@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<std::pair<std::wstring,unsigned __int64>>::_Emplace_reallocate<std::pair<std::wstring,unsigned __int64> const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r14
  SIZE_T size_of; // rax
  _QWORD *v11; // rdi
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rbp
  __int64 v14; // rdx
  _QWORD *v15; // r8
  __int64 v16; // rcx
  _QWORD *v18; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v19; // [rsp+28h] [rbp-60h]
  unsigned __int64 v20; // [rsp+30h] [rbp-58h]
  _QWORD *v21; // [rsp+38h] [rbp-50h]
  _QWORD *v22; // [rsp+40h] [rbp-48h]

  v6 = *a1;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    std::vector<winrt::hstring>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<std::pair<std::wstring,unsigned __int64>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<40>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = (__int64)((unsigned __int128)((a2 - v6) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  v13 = &v11[5 * ((a2 - v6) / 40)];
  v18 = a1;
  v19 = v11;
  v20 = v9;
  v22 = v13 + 5;
  std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,unsigned __int64>>>::construct<std::pair<std::wstring,unsigned __int64>,std::pair<std::wstring,unsigned __int64> const &>(
    5 * ((v12 >> 63) + v12),
    &v11[5 * (v12 >> 63) + 5 * v12],
    a3);
  v21 = v13;
  v14 = a1[1];
  v15 = v11;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<std::pair<std::wstring,unsigned __int64> *,std::allocator<std::pair<std::wstring,unsigned __int64>>>(
      v16,
      a2,
      v11);
    v21 = v11;
    v15 = v13 + 5;
    v14 = a1[1];
    v16 = a2;
  }
  std::_Uninitialized_move<std::pair<std::wstring,unsigned __int64> *,std::allocator<std::pair<std::wstring,unsigned __int64>>>(
    v16,
    v14,
    v15);
  v19 = 0LL;
  std::vector<std::pair<std::wstring,unsigned __int64>>::_Change_array(a1, v11, v8, v9);
  std::vector<std::pair<std::wstring,unsigned __int64>>::_Reallocation_guard2::~_Reallocation_guard2(&v18);
  return v13;
}

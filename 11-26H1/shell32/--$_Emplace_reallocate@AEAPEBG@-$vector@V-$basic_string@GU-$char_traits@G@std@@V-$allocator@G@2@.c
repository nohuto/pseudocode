/*
 * XREFs of ??$_Emplace_reallocate@AEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEAPEBG@Z @ 0x1805B74A0
 * Callers:
 *     ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z @ 0x180241A7C (-SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800F5E3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1801D5488 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x1801FC9D0 (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x1801FCA34 (--$_Uninitialized_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$alloc.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z @ 0x1801FD7FC (-_Calculate_growth@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x180243FD8 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ??1_Reallocation_guard2@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1802FE054 (--1_Reallocation_guard2@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::vector<std::wstring>::_Emplace_reallocate<unsigned short const * &>(
        __int64 *a1,
        __int64 a2,
        _WORD **a3)
{
  __int64 v6; // rbp
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r14
  SIZE_T size_of; // rax
  _QWORD *v11; // rdi
  char **v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 *v17; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  char **v20; // [rsp+38h] [rbp-50h]
  char **v21; // [rsp+40h] [rbp-48h]

  v6 = *a1;
  v7 = a1[1] - *a1;
  if ( v7 == -32 )
    std::vector<winrt::hstring>::_Xlength();
  v8 = (v7 >> 5) + 1;
  v9 = std::vector<ShellItemData>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<32>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = (char **)((char *)v11 + ((a2 - v6) & 0xFFFFFFFFFFFFFFE0uLL));
  v17 = a1;
  v18 = v11;
  v19 = v9;
  v20 = v12 + 4;
  v21 = v12 + 4;
  std::wstring::wstring(v12, *a3);
  v20 = v12;
  v13 = a1[1];
  v14 = (__int64)v11;
  v15 = *a1;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<std::wstring *>(v15, a2, (__int64)v11);
    v20 = (char **)v11;
    v14 = (__int64)(v12 + 4);
    v13 = a1[1];
    v15 = a2;
  }
  std::_Uninitialized_move<std::wstring *>(v15, v13, v14);
  v18 = 0LL;
  std::vector<std::wstring>::_Change_array(a1, (__int64)v11, v8, v9);
  std::vector<std::wstring>::_Reallocation_guard2::~_Reallocation_guard2((__int64)&v17);
  return v12;
}

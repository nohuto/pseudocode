/*
 * XREFs of ?reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX_K@Z @ 0x1801FC94C
 * Callers:
 *     ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z @ 0x180241A7C (-SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z.c)
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________ @ 0x1802FB7D0 (ShareJsonResourceHelpers--GetBestEffortCategorizer_std--vector_std--basic_string_unsigned_short_.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1801D5488 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x1801FC9D0 (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x1801FCA34 (--$_Uninitialized_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$alloc.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x180243FD8 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::reserve(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  __int64 size_of; // rax
  __int64 v7; // rbx

  result = (__int64)(a1[2] - *a1) >> 5;
  if ( a2 > result )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL )
      std::vector<winrt::hstring>::_Xlength();
    v5 = (__int64)(a1[1] - *a1) >> 5;
    size_of = std::_Get_size_of_n<32>(a2);
    v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    std::_Uninitialized_move<std::wstring *>(*a1, a1[1], v7);
    return std::vector<std::wstring>::_Change_array(a1, v7, v5, a2);
  }
  return result;
}

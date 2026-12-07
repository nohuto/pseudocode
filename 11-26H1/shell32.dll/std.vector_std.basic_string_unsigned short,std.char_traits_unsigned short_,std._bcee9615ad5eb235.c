/*
 * XREFs of ?reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX_K@Z
 * Callers:
 *     ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 */

void __fastcall std::vector<std::wstring>::reserve(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  SIZE_T size_of; // rax
  char **v6; // rbx

  if ( a2 > (a1[2] - *a1) >> 5 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::hstring>::_Xlength();
    }
    v4 = (a1[1] - *a1) >> 5;
    size_of = std::_Get_size_of_n<32>(a2);
    v6 = (char **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    std::_Uninitialized_move<std::wstring *>(*a1, a1[1], (__int64)v6);
    std::vector<std::wstring>::_Change_array((char ***)a1, v6, v4, a2);
  }
}

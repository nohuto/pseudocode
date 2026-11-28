/*
 * XREFs of ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003B6E4
 * Callers:
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180067A98 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VISce.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18003BFFC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@EU-$.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rbx
  void **v6; // rax
  __int64 v7; // [rsp+28h] [rbp-90h] BYREF
  int v8; // [rsp+30h] [rbp-88h]
  __int64 v9; // [rsp+38h] [rbp-80h]
  void *v10[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v11; // [rsp+50h] [rbp-68h]
  unsigned __int64 v12; // [rsp+58h] [rbp-60h]
  int v13; // [rsp+60h] [rbp-58h]
  void *v14[4]; // [rsp+68h] [rbp-50h] BYREF

  v9 = -2LL;
  v8 = 0;
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(v10[0]) = 0;
  v13 = 0;
  v4 = (_QWORD *)(a1 + 64);
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::find(
    a1 + 64,
    &v7,
    a3);
  if ( v7 == *v4 )
  {
    v13 = 0;
    std::wstring::assign(v10, (char *)&psz, 0LL);
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign((void **)a2, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *(_DWORD *)(a2 + 32) = v13;
    if ( v12 >= 8 )
      operator delete(v10[0]);
    v12 = 7LL;
    v11 = 0LL;
    LOWORD(v10[0]) = 0;
    return a2;
  }
  else
  {
    v13 = *(_DWORD *)(*(_QWORD *)(v7 + 64) + 8LL);
    v6 = (void **)(*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)(v7 + 64) + 8LL))(*(_QWORD *)(v7 + 64), v14);
    std::wstring::operator=(v10, v6);
    if ( v14[3] >= (void *)8 )
      operator delete(v14[0]);
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign((void **)a2, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *(_DWORD *)(a2 + 32) = v13;
    if ( v12 >= 8 )
      operator delete(v10[0]);
    return a2;
  }
}

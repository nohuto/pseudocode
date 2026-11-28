/*
 * XREFs of ??$emplace_back@AEAY06$$CBGAEAV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAXAEAY06$$CBGAEAV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@1@@Z @ 0x18007DA68
 * Callers:
 *     ?GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@AEBU_GUID@@0$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180079C48 (-GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAX_K@Z @ 0x18004DA38 (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shar.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::emplace_back<unsigned short const (&)[7],std::shared_ptr<Microsoft::Diagnostics::CProperty> &>(
        _QWORD *a1,
        char *a2,
        __int64 *a3)
{
  unsigned __int64 result; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rdx

  result = a1[2];
  if ( a1[1] == result )
    result = std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Reserve(a1);
  v7 = a1[1];
  if ( v7 )
  {
    *(_QWORD *)(v7 + 24) = 7LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_WORD *)v7 = 0;
    if ( *(_WORD *)a2 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)&a2[2 * v8] );
    }
    else
    {
      v8 = 0LL;
    }
    std::wstring::assign((void **)v7, a2, v8);
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_QWORD *)(v7 + 40) = 0LL;
    v9 = a3[1];
    v10 = *a3;
    if ( v9 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    result = std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)(v7 + 32), v10, v9);
  }
  a1[1] += 48LL;
  return result;
}

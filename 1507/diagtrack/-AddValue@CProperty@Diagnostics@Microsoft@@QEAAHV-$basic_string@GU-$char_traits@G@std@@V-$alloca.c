/*
 * XREFs of ?AddValue@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18004E3D0
 * Callers:
 *     ?AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1W4_TDH_IN_TYPE@@@Z @ 0x18004D49C (-AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V-$basic_strin.c)
 *     ??0CProperty@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18004E290 (--0CProperty@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?ConvertPropertyIfNullable@CProperty@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004E9F8 (-ConvertPropertyIfNullable@CProperty@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ConvertStructureArrayToDictionaryWork@CProperty@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004F074 (-ConvertStructureArrayToDictionaryWork@CProperty@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseSingleValue@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FD30 (-ParseSingleValue@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@AEBU_GUID@@0$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180079C48 (-GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 *     ?OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008DF70 (-OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhEventVisitorImp.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reserve@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x180050A34 (-_Reserve@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CProperty::AddValue(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 4) && (*(_DWORD *)a1 || *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16)) )
  {
    v5 = a1 + 8;
    if ( *(_QWORD *)(a1 + 16) == *(_QWORD *)(a1 + 24) )
      std::vector<ValueTypePair>::_Reserve(a1 + 8);
    v6 = *(_QWORD *)(v5 + 8);
    if ( v6 )
    {
      *(_QWORD *)(v6 + 24) = 7LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_WORD *)v6 = 0;
      std::wstring::assign((void **)v6, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      *(_DWORD *)(v6 + 32) = a3;
    }
    *(_QWORD *)(v5 + 8) += 40LL;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      operator delete(*(void **)a2);
    result = 1LL;
  }
  else
  {
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      operator delete(*(void **)a2);
    result = 0LL;
  }
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  return result;
}

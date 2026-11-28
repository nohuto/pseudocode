/*
 * XREFs of ?AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18004E71C
 * Callers:
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@@Z @ 0x18004E8DC (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E8DC.c)
 *     ?ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FFF0 (-ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?SerializeTriggerToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180075E18 (-SerializeTriggerToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_str.c)
 *     ?SerializeCustomJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007625C (-SerializeCustomJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_string.c)
 *     ?SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180076458 (-SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEA.c)
 *     ?SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBUHeartBeatCounters@23@@Z @ 0x180076780 (-SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_s.c)
 *     ?SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@I_KII@Z @ 0x1800769CC (-SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA.c)
 *     ?SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBULatencyDataCounters@23@@Z @ 0x180076C4C (-SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@AEBU_GUID@@0$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180079C48 (-GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 *     ?CreateScenarioMetadataProperty@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@XZ @ 0x18007A484 (-CreateScenarioMetadataProperty@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_.c)
 *     ?GenerateHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBUHeartBeatCounters@23@@Z @ 0x18007A670 (-GenerateHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_pt.c)
 *     ?GenerateConnectivityHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@I_KII@Z @ 0x18007B684 (-GenerateConnectivityHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 *     ?GenerateLatencyDataPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBULatencyDataCounters@23@@Z @ 0x18007B9F4 (-GenerateLatencyDataPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_.c)
 *     ?OnBeforeTopLevelProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008D6B4 (-OnBeforeTopLevelProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhE.c)
 *     ?OnBeforeStructureField@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@KK@Z @ 0x18008DB98 (-OnBeforeStructureField@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhEve.c)
 *     ?OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008DF70 (-OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhEventVisitorImp.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAXXZ @ 0x180028B88 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_.c)
 *     ?_Xran@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEBAXXZ @ 0x18004D980 (-_Xran@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAX_K@Z @ 0x18004DA38 (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shar.c)
 *     ??$_Insert@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180050BF8 (--$_Insert@V-$move_iterator@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CProperty::AddPropertyToStructure(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdi
  unsigned __int64 v11; // r8
  __int64 v12; // r11
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  __int64 result; // rax
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h]
  __int64 v18; // [rsp+48h] [rbp-40h]
  __int64 v19; // [rsp+50h] [rbp-38h]

  v18 = -2LL;
  v19 = a2;
  if ( !*(_DWORD *)(a1 + 4) || *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 40) )
  {
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      operator delete(*(void **)a2);
    result = 0LL;
  }
  else
  {
    v16 = 0LL;
    v17 = 0LL;
    std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Reserve(&v16);
    v6 = *((_QWORD *)&v16 + 1);
    if ( *((_QWORD *)&v16 + 1) )
    {
      std::wstring::wstring(*((_QWORD **)&v16 + 1), (_QWORD *)a2);
      v7 = (_QWORD *)(v6 + 32);
      *(_QWORD *)(v6 + 32) = 0LL;
      *(_QWORD *)(v6 + 40) = 0LL;
      v8 = a3[1];
      v9 = *a3;
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
        v6 = *((_QWORD *)&v16 + 1);
      }
      std::_Ptr_base<CHttpRequest>::_Reset0(v7, v9, v8);
    }
    v10 = v6 + 48;
    *((_QWORD *)&v16 + 1) = v10;
    v11 = ((__int64)((unsigned __int128)((__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32))
                                       * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2)
        - 1
        + ((unsigned __int64)((unsigned __int128)((__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32))
                                                * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
    v12 = *(_QWORD *)(a1 + 32);
    if ( (*(_QWORD *)(a1 + 40) - v12) / 24 <= v11 )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
    v13 = 3 * v11;
    v14 = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 40) - v12) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2)
        - 1
        + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 40) - v12) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
    if ( (*(_QWORD *)(a1 + 40) - v12) / 24 <= v14 )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
    std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Insert<std::move_iterator<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>>>>(
      v12 + 24 * v14,
      *(_QWORD *)(v12 + 8 * v13 + 8),
      v16,
      v10);
    std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)&v16);
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      operator delete(*(void **)a2);
    result = 1LL;
  }
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  return result;
}

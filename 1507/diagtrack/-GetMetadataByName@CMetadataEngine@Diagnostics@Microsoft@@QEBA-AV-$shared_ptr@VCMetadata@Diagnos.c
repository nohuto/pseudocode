/*
 * XREFs of ?GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18003B894
 * Callers:
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18008B3A0 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 *     ?TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0PEAW4_TDH_IN_TYPE@@@Z @ 0x18008E788 (-TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU.c)
 *     ?RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z @ 0x18008F558 (-RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z.c)
 *     ?PopulateSIDData@ITrigger@Diagnostics@Microsoft@@AEAAXAEBVCPropertySet@23@AEAUValueTypePair@@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x1800DA758 (-PopulateSIDData@ITrigger@Diagnostics@Microsoft@@AEAAXAEBVCPropertySet@23@AEAUValueTypePair@@AEA.c)
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCPropertySet@23@@Z @ 0x1800DAE44 (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCProper.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180007C30 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18003BFFC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@EU-$.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CMetadataEngine::GetMetadataByName(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  char v11; // [rsp+68h] [rbp+20h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::find(
    a1 + 64,
    &v10,
    a3);
  v6 = v10;
  if ( v10 == *(_QWORD *)(a1 + 64)
    && (v6 = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::find(
                          a1 + 80,
                          &v11,
                          a3),
        v10 = v6,
        v6 == *(_QWORD *)(a1 + 80)) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(a2);
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    v7 = *(_QWORD *)(v6 + 72);
    v8 = *(_QWORD *)(v6 + 64);
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    std::_Ptr_base<CHttpRequest>::_Reset0(a2, v8, v7);
  }
  return a2;
}

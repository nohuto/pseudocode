/*
 * XREFs of ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@123@@Z @ 0x180093E14
 * Callers:
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0PEAW4_TDH_IN_TYPE@@@Z @ 0x18008E788 (-TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU.c)
 * Callees:
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x18009544C (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x1800968EC (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??$_Resetp@$$CBUAppData@Diagnostics@Microsoft@@@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAAXPEBUAppData@Diagnostics@Microsoft@@@Z @ 0x180097E40 (--$_Resetp@$$CBUAppData@Diagnostics@Microsoft@@@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(__int64 a1, _QWORD *a2, __int64 a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 344);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 344));
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess(a1, &v8, a3);
  if ( v8 == *(_QWORD *)(a1 + 208) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::_Resetp<Microsoft::Diagnostics::AppData const>(a2);
  }
  else
  {
    Microsoft::Diagnostics::CAppIdMetadata::GetAppDataForCacheEntry(a1, a2, v8 + 56);
  }
  LeaveCriticalSection(v6);
  return a2;
}

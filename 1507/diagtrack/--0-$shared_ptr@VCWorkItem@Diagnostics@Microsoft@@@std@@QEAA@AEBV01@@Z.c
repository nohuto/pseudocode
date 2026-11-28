/*
 * XREFs of ??0?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180018B48
 * Callers:
 *     ?LogEscalationReasonTrigger@Utils@Diagnostics@Microsoft@@SAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C0A0 (-LogEscalationReasonTrigger@Utils@Diagnostics@Microsoft@@SAXV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180031BC0 (-WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 *     ??$_Buynode@AEBU_GUID@@AEAV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBU_GUID@@AEAV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800320A8 (--$_Buynode@AEBU_GUID@@AEAV-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@-$_Tree_buy@U-$.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800322CC (--$_Buynode@AEBV-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_ptr@.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18008B3A0 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 *     ?TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0PEAW4_TDH_IN_TYPE@@@Z @ 0x18008E788 (-TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU.c)
 *     ?PopulateSIDData@ITrigger@Diagnostics@Microsoft@@AEAAXAEBVCPropertySet@23@AEAUValueTypePair@@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x1800DA758 (-PopulateSIDData@ITrigger@Diagnostics@Microsoft@@AEAAXAEBVCPropertySet@23@AEAUValueTypePair@@AEA.c)
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCPropertySet@23@@Z @ 0x1800DAE44 (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCProper.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::CWorkItem>::shared_ptr<Microsoft::Diagnostics::CWorkItem>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // rbp
  __int64 v4; // r14
  volatile signed __int32 *v5; // rsi
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  v5 = (volatile signed __int32 *)a1[1];
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  result = a1;
  a1[1] = v3;
  *a1 = v4;
  return result;
}

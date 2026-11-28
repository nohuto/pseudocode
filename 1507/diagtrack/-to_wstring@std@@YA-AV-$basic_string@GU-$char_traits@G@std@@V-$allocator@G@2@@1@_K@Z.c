/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734
 * Callers:
 *     ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005A63C (-CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_t.c)
 *     ?GetDurationInMillisAsString@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006D294 (-GetDurationInMillisAsString@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$.c)
 *     ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z @ 0x18006D6E8 (-WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z.c)
 *     _lambda_f332cefa0d4b2bdb5a834881ace2d124_::operator() @ 0x18006E82C (_lambda_f332cefa0d4b2bdb5a834881ace2d124_--operator().c)
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0AEBV?$vector@EV?$allocator@E@std@@@5@I0W4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@AEAUUploaderStats@23@@Z @ 0x1800750A4 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 *     ??0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007572C (--0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SerializeCustomJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007625C (-SerializeCustomJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_string.c)
 *     ?SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@I_KII@Z @ 0x1800769CC (-SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?GenerateHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBUHeartBeatCounters@23@@Z @ 0x18007A670 (-GenerateHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_pt.c)
 *     ?GenerateConnectivityHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@I_KII@Z @ 0x18007B684 (-GenerateConnectivityHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 *     ?GenerateLatencyDataPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBULatencyDataCounters@23@@Z @ 0x18007B9F4 (-GenerateLatencyDataPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_.c)
 *     ?CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUValueTypePair@@@Z @ 0x18007C44C (-CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_st.c)
 *     ?OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008DF70 (-OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhEventVisitorImp.c)
 *     ?RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z @ 0x18008F558 (-RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z.c)
 *     ?Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800AC890 (-Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Query@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BBF00 (-Query@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC5E0 (-Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_.c)
 *     ?Query@CLastAbnormalShutdownTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BC800 (-Query@CLastAbnormalShutdownTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_t.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x1800BD6A0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void **__fastcall std::to_wstring(void **a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-A8h]
  wchar_t Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  v2 = 0LL;
  v6 = 0;
  swprintf_s(Buffer, 0x40uLL, L"%I64u", a2, v6);
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  if ( Buffer[0] )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Buffer[v4] );
    v2 = v4;
  }
  std::wstring::assign(a1, (char *)Buffer, v2);
  return a1;
}

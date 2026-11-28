/*
 * XREFs of ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?VerifyModuleSignature@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEAV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@@Z @ 0x180007424 (-VerifyModuleSignature@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEAV-$HandleT@UModuleHandl.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001F194 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18001F72C (-HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string@GU-$char_tra.c)
 *     ?MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV?$set@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@W4TriggerPersistence@@@Z @ 0x18002D758 (-MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV-$set@U_GUID@@UlessGu.c)
 *     ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x18002DD60 (-ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@.c)
 *     ?IsThrottleNeededAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18002E244 (-IsThrottleNeededAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002E304 (-ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@IAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180031364 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@I@Z @ 0x180031E10 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCIn.c)
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180033820 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18003411C (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180035470 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F490 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LoadScenariosFromTelemetryService@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x180042FB0 (-LoadScenariosFromTelemetryService@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAIAEAUScenarioStorageState@@@Z @ 0x1800457D0 (-ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VISce.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18004595C (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180051E70 (-EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800589D0 (-Execute@CSetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180058A54 (-ExecuteImpl@CSetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180058D50 (-Execute@CEscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV-$basic_stri.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C920 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18007F4DC (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FAE4 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C (-CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z @ 0x18007FE38 (-SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800801A4 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x180080638 (-StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GU.c)
 *     ?SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@Z @ 0x1800807AC (-SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081040 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081B20 (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180082B9C (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800842EC (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_c3c56865c15f372e3bcc21ef276bc06b_::operator() @ 0x18008983C (_lambda_c3c56865c15f372e3bcc21ef276bc06b_--operator().c)
 *     ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180089954 (-StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180089C24 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008BC0C (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x18008C1C0 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x18008C660 (-StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z.c)
 *     ?SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18008C990 (-SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GU.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x18009C44C (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x18009D430 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A12A0 (-Execute@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800AF750 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::catch$0 @ 0x1800E226F (_Microsoft--Diagnostics--CTriggerListener--StartProcessingTriggers_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::catch$0 @ 0x1800E69FF (_Microsoft--Diagnostics--CInFlightScenario--ApplyTrigger_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::catch$0 @ 0x1800E8EE8 (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::catch$0 @ 0x1800E900A (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::catch$0 @ 0x1800E90CA (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--catch$0.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180011A94 (-LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??$_Resetp@VCProperty@Diagnostics@Microsoft@@@?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEAAXPEAVCProperty@Diagnostics@Microsoft@@@Z @ 0x180026EC0 (--$_Resetp@VCProperty@Diagnostics@Microsoft@@@-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@st.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18002B230 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004E0C0 (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E0C0.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18004E164 (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E164.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@@Z @ 0x18004E8DC (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E8DC.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x1800645F8 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV-$shared_ptr@VCProperty@Diagno.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180065404 (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_180065404.c)
 *     Template_jjqqqz @ 0x1800654A8 (Template_jjqqqz.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int16 *a7,
        ...)
{
  __int64 v8; // r13
  int v11; // edx
  int v12; // ecx
  void **v13; // rax
  _QWORD *v14; // rax
  Microsoft::Diagnostics::CProperty *v15; // rbx
  void **v16; // r14
  void **v17; // rax
  Microsoft::Diagnostics::CProperty *v18; // r8
  __int64 v19; // r9
  unsigned int v20; // ebx
  wil *v21; // rcx
  int v23; // [rsp+20h] [rbp-1F8h]
  int v24; // [rsp+28h] [rbp-1F0h]
  __int128 v25; // [rsp+48h] [rbp-1D0h] BYREF
  Microsoft::Diagnostics::CProperty *v26[2]; // [rsp+58h] [rbp-1C0h] BYREF
  va_list v27; // [rsp+68h] [rbp-1B0h]
  void *v28[3]; // [rsp+70h] [rbp-1A8h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-190h]
  void *v30[4]; // [rsp+90h] [rbp-188h] BYREF
  void *v31[4]; // [rsp+B0h] [rbp-168h] BYREF
  void *v32[4]; // [rsp+D0h] [rbp-148h] BYREF
  void *v33[4]; // [rsp+F0h] [rbp-128h] BYREF
  void *v34[4]; // [rsp+110h] [rbp-108h] BYREF
  void *v35[4]; // [rsp+130h] [rbp-E8h] BYREF
  void *v36[5]; // [rsp+150h] [rbp-C8h] BYREF
  void *v37; // [rsp+178h] [rbp-A0h] BYREF
  _QWORD v38[4]; // [rsp+198h] [rbp-80h] BYREF
  void *v39[3]; // [rsp+1B8h] [rbp-60h] BYREF
  unsigned __int64 v40; // [rsp+1D0h] [rbp-48h]
  va_list va; // [rsp+258h] [rbp+40h] BYREF

  va_start(va, a7);
  v36[4] = (void *)-2LL;
  v8 = a3;
  va_copy(v27, va);
  try
  {
    Microsoft::Diagnostics::Utils::LoggerVPrintf((wchar_t *)v39, a7, va);
    if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
    {
      v13 = v39;
      if ( v40 >= 8 )
        v13 = (void **)v39[0];
      Template_jjqqqz(v12, v11, a1, a2, a4, a6, a5, (__int64)v13);
    }
    v14 = operator new(0x38uLL);
    if ( v14 )
    {
      *(_DWORD *)v14 = 0;
      v14[1] = 0LL;
      v14[2] = 0LL;
      v14[3] = 0LL;
      v14[4] = 0LL;
      v14[5] = 0LL;
      v14[6] = 0LL;
      *((_DWORD *)v14 + 1) = 1;
    }
    else
    {
      v14 = 0LL;
    }
    *(_OWORD *)v26 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(
      v26,
      (Microsoft::Diagnostics::CProperty *)v14);
    v15 = v26[0];
    Microsoft::Diagnostics::CProperty::CreateStructure(v26[0]);
    v30[3] = (void *)7;
    v30[2] = 0LL;
    LOWORD(v30[0]) = 0;
    std::wstring::assign(v30, (char *)L"ScenarioId", 0xAuLL);
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v15, v30, a1);
    v34[3] = (void *)7;
    v34[2] = 0LL;
    LOWORD(v34[0]) = 0;
    std::wstring::assign(v34, (char *)L"ScenarioInstanceId", 0x12uLL);
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v15, v34, a2);
    v33[3] = (void *)7;
    v33[2] = 0LL;
    LOWORD(v33[0]) = 0;
    std::wstring::assign(v33, (char *)L"Identifier", 0xAuLL);
    Microsoft::Diagnostics::CProperty::AddValueToStructure((__int64)v15, v33, v8);
    v29 = 7LL;
    v28[2] = 0LL;
    LOWORD(v28[0]) = 0;
    std::wstring::assign(v28, (char *)L"SiteCode", 8uLL);
    v16 = std::to_wstring(&v37, a4);
    v17 = (void **)std::wstring::wstring(v38, v28);
    Microsoft::Diagnostics::CProperty::AddValueToStructure((__int64)v15, v17, v16, 8u);
    if ( v29 >= 8 )
      operator delete(v28[0]);
    v31[3] = (void *)7;
    v31[2] = 0LL;
    LOWORD(v31[0]) = 0;
    std::wstring::assign(v31, (char *)L"ErrorValue", 0xAuLL);
    Microsoft::Diagnostics::CProperty::AddValueToStructure((__int64)v15, v31, a5);
    v32[3] = (void *)7;
    v32[2] = 0LL;
    LOWORD(v32[0]) = 0;
    std::wstring::assign(v32, (char *)L"Severity", 8uLL);
    Microsoft::Diagnostics::CProperty::AddValueToStructure((__int64)v15, v32, a6);
    v36[3] = (void *)7;
    v36[2] = 0LL;
    LOWORD(v36[0]) = 0;
    std::wstring::assign(v36, v39, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v35[3] = (void *)7;
    v35[2] = 0LL;
    LOWORD(v35[0]) = 0;
    std::wstring::assign(v35, (char *)L"Message", 7uLL);
    Microsoft::Diagnostics::CProperty::AddValueToStructure((__int64)v15, v35, v36);
    v25 = 0LL;
    v18 = v26[1];
    if ( v26[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v26[1] + 2);
      v18 = v26[1];
      v15 = v26[0];
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v25, (__int64)v15, (__int64)v18);
    LOBYTE(v24) = 0;
    LOBYTE(v23) = *((_BYTE *)&k_InfoStreamDescriptors + 24 * v8 + 9);
    LOBYTE(v19) = *((_BYTE *)&k_InfoStreamDescriptors + 24 * v8 + 8);
    v20 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            *(&k_InfoStreamDescriptors + 3 * v8),
            &v25,
            *(&k_InfoStreamDescriptors + 3 * v8 + 2),
            v19,
            v23,
            v24);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v26);
    if ( v40 >= 8 )
      operator delete(v39[0]);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v21);
  }
  return v20;
}

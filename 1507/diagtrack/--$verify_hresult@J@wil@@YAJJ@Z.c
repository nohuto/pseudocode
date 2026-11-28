/*
 * XREFs of ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28
 * Callers:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18000F5F0 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_18000F5F0.c)
 *     ?GetSizeFromTdhType@Utils@Diagnostics@Microsoft@@SAKW4_TDH_IN_TYPE@@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012000 (-GetSizeFromTdhType@Utils@Diagnostics@Microsoft@@SAKW4_TDH_IN_TYPE@@PEBV-$basic_string@GU-$char_.c)
 *     ?WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z @ 0x18001314C (-WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z.c)
 *     ?PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@5@@Z @ 0x1800131B8 (-PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV-$shared_ptr@VCInFlightScenario@Diagnostic.c)
 *     ?AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1@Z @ 0x180016ED4 (-AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA-AV-$vector@GV-$allocator@G@std@@@.c)
 *     ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAH11111@Z @ 0x18002C718 (-GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x18002C96C (-IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trai.c)
 *     ??0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x18005B9F8 (--0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 *     ?GetFileOffsetForLineNumber@CFileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z @ 0x18005BC50 (-GetFileOffsetForLineNumber@CFileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z.c)
 *     ?FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005BD04 (-FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18005E570 (-CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConsumer@Diagnostics.c)
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KII@Z @ 0x18005ECF0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAIXZ @ 0x180064784 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAIXZ.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800710AC (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV-$basi.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_eb86b476fa5b4133588b4d871cc96872_@@$0A@@std@@V?$allocator@V?$_Func_class@XAEAUTraversePropertyCallbackData@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@XAEAUTraversePropertyCallbackData@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAXAEAUTraversePropertyCallbackData@@@Z @ 0x18007E160 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_eb86b476fa5b4133588b4d871cc96872_@@$0A@@std@@V-.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18007F4DC (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FAE4 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C (-CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081040 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180084AE4 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180089C24 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Query@CAppIdMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180093BD0 (-Query@CAppIdMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A2138 (-StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@.c)
 *     ??0BCryptProvider@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800DA414 (--0BCryptProvider@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::verify_hresult<long>(unsigned int a1)
{
  return a1;
}

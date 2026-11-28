/*
 * XREFs of ?GetDurationInMillisAsString@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006D294
 * Callers:
 *     ?SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180076458 (-SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEA.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18006D058 (-GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillisAsString(
        Microsoft::Diagnostics::CInFlightScenario *a1,
        void **a2)
{
  __int64 DurationInMillis; // rax

  DurationInMillis = Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillis(a1);
  std::to_wstring(a2, DurationInMillis);
  return a2;
}

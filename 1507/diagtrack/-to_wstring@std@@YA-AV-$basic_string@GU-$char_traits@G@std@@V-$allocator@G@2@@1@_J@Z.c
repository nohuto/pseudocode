/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_J@Z @ 0x18007E590
 * Callers:
 *     ?SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@AEBV45@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180076458 (-SerializeSyntheticScenarioEventToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEA.c)
 *     ?SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBUHeartBeatCounters@23@@Z @ 0x180076780 (-SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_s.c)
 *     ?SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBULatencyDataCounters@23@@Z @ 0x180076C4C (-SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic.c)
 *     ?RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z @ 0x18008F558 (-RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z.c)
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
  swprintf_s(Buffer, 0x40uLL, L"%I64d", a2, v6);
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

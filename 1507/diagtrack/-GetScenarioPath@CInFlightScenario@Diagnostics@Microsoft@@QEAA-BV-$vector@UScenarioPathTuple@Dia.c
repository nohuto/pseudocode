/*
 * XREFs of ?GetScenarioPath@CInFlightScenario@Diagnostics@Microsoft@@QEAA?BV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800656FC
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ??0?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180065624 (--0-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Diagnostic.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CInFlightScenario::GetScenarioPath(__int64 a1, __int64 a2)
{
  std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::vector<Microsoft::Diagnostics::ScenarioPathTuple>(
    a2,
    (__int64 *)(*(_QWORD *)(a1 + 32) + 128LL));
  return a2;
}

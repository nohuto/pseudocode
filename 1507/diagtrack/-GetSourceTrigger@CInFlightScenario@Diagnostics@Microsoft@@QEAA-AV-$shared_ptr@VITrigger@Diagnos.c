/*
 * XREFs of ?GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001CC14
 * Callers:
 *     ?GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x180013808 (-GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV-$shared_ptr@VCInFlightScenario@Diagnos.c)
 * Callees:
 *     ?GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001CBD0 (-GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA-BV-$shared_ptr@VITrigger@Diagn.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CInFlightScenario::GetSourceTrigger(__int64 a1, _QWORD *a2)
{
  Microsoft::Diagnostics::CScenarioStateModel::GetSourceTrigger(*(_QWORD *)(a1 + 32), a2);
  return a2;
}

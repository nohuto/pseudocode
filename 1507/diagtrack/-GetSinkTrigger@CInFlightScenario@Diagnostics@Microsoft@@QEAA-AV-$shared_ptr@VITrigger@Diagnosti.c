/*
 * XREFs of ?GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001CBAC
 * Callers:
 *     ?GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x180013808 (-GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV-$shared_ptr@VCInFlightScenario@Diagnos.c)
 * Callees:
 *     ?GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001CB68 (-GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA-BV-$shared_ptr@VITrigger@Diagnos.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CInFlightScenario::GetSinkTrigger(__int64 a1, _QWORD *a2)
{
  Microsoft::Diagnostics::CScenarioStateModel::GetSinkTrigger(*(_QWORD *)(a1 + 32), a2);
  return a2;
}

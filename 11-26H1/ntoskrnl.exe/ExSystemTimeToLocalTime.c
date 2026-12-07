/*
 * XREFs of ExSystemTimeToLocalTime
 * Callers:
 *     CmpUpdateReorganizeRegistryValues
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     HalpUtcTimeToAcpiRealTime
 *     IopCopyBootLogRegistryToFile
 *     NtSetSystemTime
 *     PopAdaptiveStandbyTraceBatteryUpdate
 *     PopDiagTraceActiveCooling
 *     PopDiagTracePassiveCooling
 *     PopNetGetNextDueRefreshTime
 *     PopPowerAdapterPublishRecState
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

void __stdcall ExSystemTimeToLocalTime(PLARGE_INTEGER SystemTime, PLARGE_INTEGER LocalTime)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *v3; // r9
  _QWORD *v4; // rdx

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  *v4 = *v3 - *(_QWORD *)(CurrentServerSiloGlobals[153] + 440LL);
}

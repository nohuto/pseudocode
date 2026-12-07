/*
 * XREFs of PopComputeWatchdogTimeout
 * Callers:
 *     PopDiagTraceIrpFinishTelemetry
 *     PopEnableIrpWatchdog
 *     PoQueryWatchdogTime
 * Callees:
 *     <none>
 */

__int64 __fastcall PopComputeWatchdogTimeout(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 188) <= 1u && *(_DWORD *)(a1 + 192) == 1 )
  {
    return (unsigned int)PopWatchdogResumeTimeout;
  }
  else
  {
    return (unsigned int)PopWatchdogSleepTimeout;
  }
}

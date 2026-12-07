/*
 * XREFs of PopUpdateExternalDisplayState
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquirePolicyLock
 *     PopDiagTraceExternalDisplayState
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopUpdateExternalDisplayState(char a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx

  PopAcquirePolicyLock();
  PopConsoleExternalDisplayConnected = a1;
  LOBYTE(v3) = 1;
  if ( a1 )
  {
    v3 = 1LL;
    if ( PopUsb4DisplayPresent )
    {
      v3 = 3LL;
    }
  }
  LOBYTE(v2) = a1;
  PopDiagTraceExternalDisplayState(v2, v3);
  PopQueueWorkItem((__int64)&PopExternalMonitorUpdatedWorkItem, DelayedWorkQueue);
  return PopReleasePolicyLock();
}

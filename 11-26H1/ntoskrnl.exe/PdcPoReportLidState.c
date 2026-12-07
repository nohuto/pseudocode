/*
 * XREFs of PdcPoReportLidState
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopNotifyLidStateChange
 *     PopReleasePolicyLock
 */

__int64 __fastcall PdcPoReportLidState(char a1)
{
  PopAcquirePolicyLock();
  PopNotifyLidStateChange(a1);
  return PopReleasePolicyLock();
}

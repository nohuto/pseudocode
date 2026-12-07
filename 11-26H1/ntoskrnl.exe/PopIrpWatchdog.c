/*
 * XREFs of PopIrpWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     PopIrpWatchdogBugcheck
 */

NTSTATUS __fastcall PopIrpWatchdog(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  return PopIrpWatchdogBugcheck(a2, a2, a3, a4);
}

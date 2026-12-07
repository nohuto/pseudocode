/*
 * XREFs of VfMiscKeReleaseInStackQueuedSpinLock_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ViMiscCheckKeLowerIrql
 */

char __fastcall VfMiscKeReleaseInStackQueuedSpinLock_Entry(unsigned __int64 *a1)
{
  unsigned __int8 CurrentIrql; // di

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    CarReportRuleViolationFromNt(196, 50LL, CurrentIrql, a1[1], 0LL, 0xBu, *a1);
  }
  return ViMiscCheckKeLowerIrql(CurrentIrql, *(_BYTE *)(a1[1] + 16), *a1);
}

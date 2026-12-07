/*
 * XREFs of ViMiscCheckReleaseSpinlock
 * Callers:
 *     VfMiscKeReleaseSpinLock_Entry
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfMiscCheckKernelAddress
 *     ViMiscCheckKeLowerIrql
 */

char __fastcall ViMiscCheckReleaseSpinlock(ULONG_PTR BugCheckParameter3, unsigned __int8 a2, unsigned __int64 a3)
{
  unsigned __int8 CurrentIrql; // di

  VfMiscCheckKernelAddress(BugCheckParameter3, 8uLL, a3);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    CarReportRuleViolationFromNt(196, 50LL, CurrentIrql, BugCheckParameter3, 0LL, 0xBu, a3);
  }
  return ViMiscCheckKeLowerIrql(CurrentIrql, a2, a3);
}

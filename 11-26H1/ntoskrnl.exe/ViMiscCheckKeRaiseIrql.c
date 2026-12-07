/*
 * XREFs of ViMiscCheckKeRaiseIrql
 * Callers:
 *     VfMiscKeAcquireSpinLockRaiseToDpc_Entry
 *     VfMiscKeSynchronizeExecution_Entry
 * Callees:
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall ViMiscCheckKeRaiseIrql(unsigned __int8 a1, unsigned __int64 a2)
{
  ULONG_PTR v3; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 result; // rax

  v3 = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > a1 )
  {
    result = CarReportRuleViolationFromNt(196, 48LL, CurrentIrql, a1, 0LL, 0xBu, a2);
  }
  if ( (unsigned __int8)v3 > 0xFu )
  {
    return CarReportRuleViolationFromNt(196, 48LL, CurrentIrql, v3, 0LL, 0xBu, a2);
  }
  return result;
}

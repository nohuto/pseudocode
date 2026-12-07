/*
 * XREFs of ViMiscCheckKeLowerIrql
 * Callers:
 *     VfMiscKeReleaseInStackQueuedSpinLock_Entry
 *     VfMiscKeReleaseQueuedSpinLock_Entry
 *     ViMiscCheckReleaseSpinlock
 * Callees:
 *     CarReportRuleViolationFromNt
 */

char __fastcall ViMiscCheckKeLowerIrql(unsigned __int8 a1, unsigned __int8 a2, unsigned __int64 a3)
{
  ULONG_PTR v3; // rbx
  ULONG_PTR v5; // rdi
  char result; // al

  v3 = a2;
  v5 = a1;
  if ( a1 < a2 )
  {
    result = CarReportRuleViolationFromNt(196, 49LL, a1, a2, 0LL, 0xBu, a3);
  }
  if ( (unsigned __int8)v5 < 2u || (unsigned __int8)v3 >= 2u )
  {
    if ( (unsigned __int8)v3 > 0xFu )
    {
      return CarReportRuleViolationFromNt(196, 49LL, v5, v3, 0LL, 0xBu, a3);
    }
  }
  else
  {
    result = KeGetPcr()->Prcb.DpcRequestSummary;
    if ( (result & 1) != 0 )
    {
      return CarReportRuleViolationFromNt(196, 49LL, v5, v3, 1LL, 0xBu, a3);
    }
  }
  return result;
}

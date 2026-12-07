/*
 * XREFs of RtlpHpLargeLockAcquire
 * Callers:
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 *     RtlpHpLargeReAlloc
 *     RtlpHpLockHeapForProcessCloneOrTerminate
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeShrink
 * Callees:
 *     RtlAcquireSRWLockExclusive
 */

char __fastcall RtlpHpLargeLockAcquire(_RTL_SRWLOCK *a1)
{
  RtlAcquireSRWLockExclusive(a1 + 8);
  return -1;
}

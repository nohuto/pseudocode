/*
 * XREFs of RtlpHpStackTraceHeapDestroy
 * Callers:
 *     RtlDestroyHeap
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpPerHeapStackTraceCleanup
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpStackTraceHeapDestroy(__int64 a1)
{
  __int64 v2; // rcx

  RtlAcquireSRWLockExclusive(&RtlpHpStackTrackingContext);
  if ( (dword_1801C48C8 & 1) != 0 && (dword_1801C48C8 & 2) != 0 )
  {
    v2 = 112LL;
    if ( *(_DWORD *)(a1 + 16) != -571548178 )
    {
      v2 = 368LL;
    }
    RtlpHpPerHeapStackTraceCleanup((_RTL_RUN_ONCE *)(a1 + v2), 0, 0);
  }
  RtlReleaseSRWLockExclusive(&RtlpHpStackTrackingContext);
}

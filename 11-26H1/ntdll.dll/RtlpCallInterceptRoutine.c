/*
 * XREFs of RtlpCallInterceptRoutine
 * Callers:
 *     RtlDestroyHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpFreeNTHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeapSlow
 *     RtlpHpReAllocateHeapSlow
 *     RtlpHpTagReAllocateHeap
 *     RtlpSetHeapDebuggingInformation
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 * Callees:
 *     RtlpHeapTrkInterceptor
 *     RtlpStackTraceDatabaseLogPrefix
 */

__int64 __fastcall RtlpCallInterceptRoutine(int a1, HANDLE a2, unsigned __int64 a3, int a4)
{
  unsigned __int16 v4; // cx

  if ( a1 && (v4 = a1 - 1, v4 < 2u) )
  {
    return ((__int64 (__fastcall *)(HANDLE, unsigned __int64, int))RtlpInterceptorRoutines[v4])(a2, a3, a4);
  }
  else
  {
    return 3221225473LL;
  }
}

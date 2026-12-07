/*
 * XREFs of RtlpCallInterceptRoutine
 * Callers:
 *     RtlDestroyHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpFreeNTHeapInternal
 *     RtlpHpAllocateHeapSlow
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpCallInterceptRoutine(int a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  if ( a1 && (_WORD)a1 == 1 )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))&RtlpInterceptorRoutines)(a2, a3, a4, a5);
  }
  else
  {
    return 3221225473LL;
  }
}

/*
 * XREFs of HalpBuildResumeStructures
 * Callers:
 *     HalpDispatchSystemStateTransition
 *     HalpDpReplaceBegin
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     KeQueryActiveProcessorCountEx
 *     memset_0
 */

__int64 HalpBuildResumeStructures()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  void *v2; // rax

  v0 = 1632LL * KeQueryActiveProcessorCountEx(0xFFFFu);
  v2 = (void *)HalpMmAllocCtxAlloc(v1, v0);
  HalpHiberProcState = (__int64)v2;
  if ( !v2 )
  {
    return 3221225626LL;
  }
  memset_0(v2, 0, v0);
  return 0LL;
}

/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x14015639C
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x140137128 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x140170804 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleDeferredTupleStateLruEntryDelete @ 0x14017C740 (WfpAleDeferredTupleStateLruEntryDelete.c)
 *     WfpAleInsertTupleStateEntry @ 0x14017C828 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1401999DC (IPsecDestroyAleDiscardState.c)
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(__int64 a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (void *)a1;
    IPsecDestroyAleDiscardState((void *)(a1 + 128));
    return WfpPoolFree(&v2);
  }
  return result;
}

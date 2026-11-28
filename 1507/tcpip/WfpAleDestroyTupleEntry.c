/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C0148664
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C01395B4 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0139738 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01488F4 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C0148B10 (WfpAleDeleteTupleStateLru.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C016FB68 (IPsecDestroyAleDiscardState.c)
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(__int64 a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (void *)a1;
    IPsecDestroyAleDiscardState((void *)(a1 + 120));
    return WfpPoolFree(&v2);
  }
  return result;
}

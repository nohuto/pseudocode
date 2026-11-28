/*
 * XREFs of IPsecDestroyAleDiscardState @ 0x1401999DC
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x140152FCC (IPsecPopulateAleDiscardState.c)
 *     WfpAleDestroyTupleEntry @ 0x14015639C (WfpAleDestroyTupleEntry.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x140170488 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14019A5F4 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleFreePeerTargetName @ 0x1400ED7EC (WfpAleFreePeerTargetName.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14019D0C0 (IpSecAleDestroyExtensibleContext.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void *__fastcall IPsecDestroyAleDiscardState(void **a1)
{
  void **v1; // rdi
  void **v3; // rax
  __int64 v4; // rcx

  v1 = a1 + 1;
  v3 = (void **)a1[1];
  if ( v3 )
  {
    if ( v3[1] )
      WfpPoolFree(v3 + 1);
    WfpPoolFree(v1);
    *v1 = 0LL;
  }
  v4 = (__int64)a1[17];
  if ( v4 )
    WfpAleFreePeerTargetName(v4);
  if ( a1[2] )
    IpSecAleDestroyExtensibleContext(a1 + 2);
  return memset(a1, 0, 0x98uLL);
}

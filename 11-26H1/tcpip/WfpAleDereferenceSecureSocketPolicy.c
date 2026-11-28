/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy @ 0x1401316E0
 * Callers:
 *     WfpAleProcessPostClassifySocketOptions @ 0x140042188 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     WfpAlepSetSecurity @ 0x140142B38 (WfpAlepSetSecurity.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAlepSecureSocketDelete @ 0x1401557C4 (WfpAlepSecureSocketDelete.c)
 */

void __fastcall WfpAleDereferenceSecureSocketPolicy(void *a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
  {
    WfpAlepSecureSocketDelete();
    PplFreeToLookasideList((__int64)socketPolicyPPLookasideList, a1);
  }
}

/*
 * XREFs of WfpAlepFreePeerTokenInformation @ 0x1C01484B0
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0002930 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0003090 (WfpAleFreeRemoteEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C01411B4 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C0141390 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0141584 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C01480D4 (WfpAleSetOrClearPeerTokenInformation.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 */

unsigned __int64 __fastcall WfpAlepFreePeerTokenInformation(void ***a1)
{
  void **v1; // rbx
  unsigned int v2; // esi
  unsigned __int64 result; // rax
  void **i; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  for ( i = v1; v2 < *(_DWORD *)v1; ++v2 )
    WfpAleDecrementWaitRef(*((_QWORD *)v1[1] + 4 * v2 + 3) + 16LL);
  WfpPoolFree(v1 + 1);
  result = WfpPoolFree((void **)&i);
  *a1 = 0LL;
  return result;
}

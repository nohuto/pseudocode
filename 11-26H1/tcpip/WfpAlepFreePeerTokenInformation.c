/*
 * XREFs of WfpAlepFreePeerTokenInformation @ 0x1400C9494
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400AEF74 (WfpAleDuplicateAleIpsecContext.c)
 *     OptionalUpdateNonTcpAleState @ 0x1400C9260 (OptionalUpdateNonTcpAleState.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFreeAleIpsecContext @ 0x1400F19B0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     WfpAleTransferAleIpsecContext @ 0x14013A00C (WfpAleTransferAleIpsecContext.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x14017C3C8 (WfpAleSetOrClearPeerTokenInformation.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 */

void __fastcall WfpAlepFreePeerTokenInformation(void **a1)
{
  void *v1; // rbx
  unsigned int i; // edi

  v1 = *a1;
  for ( i = 0; i < *(_DWORD *)v1; ++i )
    WfpAleDecrementWaitRef(*(_QWORD *)(*((_QWORD *)v1 + 1) + 32LL * i + 24) + 32LL);
  WfpPoolFree((void **)v1 + 1);
  ExFreePoolWithTag(v1, 0);
  *a1 = 0LL;
}

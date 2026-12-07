/*
 * XREFs of WfpAlepFreePeerTokenInformation
 * Callers:
 *     OptionalUpdateNonTcpAleState
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleFreeAleIpsecContext
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepEndpointCleanup
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleTransferAleIpsecContext
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpPoolFree
 */

void __fastcall WfpAlepFreePeerTokenInformation(void **a1)
{
  void *v1; // rbx
  unsigned int i; // edi

  v1 = *a1;
  for ( i = 0; i < *(_DWORD *)v1; ++i )
  {
    WfpAleDecrementWaitRef(*(_QWORD *)(*((_QWORD *)v1 + 1) + 32LL * i + 24) + 32LL);
  }
  WfpPoolFree((void **)v1 + 1);
  ExFreePoolWithTag(v1, 0);
  *a1 = 0LL;
}

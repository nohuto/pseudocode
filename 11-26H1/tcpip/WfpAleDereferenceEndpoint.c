/*
 * XREFs of WfpAleDereferenceEndpoint @ 0x140002960
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 *     WfpAleForceReclassifyLayer @ 0x1400025B0 (WfpAleForceReclassifyLayer.c)
 *     WfpInspectReceiveControlShimV4 @ 0x140015200 (WfpInspectReceiveControlShimV4.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1400160B0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1400A83E0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1400AE690 (AlepReleaseConnectRequestInspectContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1400D744C (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1400D7B2C (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1400F1930 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepQuerySecurity @ 0x14012F894 (WfpAlepQuerySecurity.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     AleProxiedEndpointDereferenceEndpoint @ 0x140135EF0 (AleProxiedEndpointDereferenceEndpoint.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1401362A0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 *     AlepReleaseBindRequestInspectContext @ 0x140156E00 (AlepReleaseBindRequestInspectContext.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140158580 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140175A50 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140175EF8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x140176C50 (WfpAlepSecureSocketAddComplete.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleDereferenceEndpoint(__int64 a1, int a2)
{
  __int64 v2; // r8

  if ( gAleDebugEnabled )
  {
    v2 = *(_QWORD *)(a1 + 152);
    if ( v2 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 4LL * a2));
  }
  return WfpAleDecrementWaitRef(a1 + 128);
}

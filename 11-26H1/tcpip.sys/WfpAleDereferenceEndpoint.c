/*
 * XREFs of WfpAleDereferenceEndpoint
 * Callers:
 *     AlepReleaseBindRequestInspectContext
 *     AlepReleaseConnectRequestInspectContext
 *     AleProxiedEndpointDereferenceEndpoint
 *     ProcessNDRecvControlIcmp
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleEDPPolicyChangedForProcess
 *     WfpAleEndpointTeardownHandler
 *     WfpAleForceReclassifyLayer
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMatchStatefulEndpoint
 *     WfpAlepAuthorizeReceiveCompletion
 *     WfpAlepEndpointCleanup
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpAlepQuerySecurity
 *     WfpAlepSecureSocketAddComplete
 *     WfpAleReleaseAsyncCompletionLocalContext
 *     WfpAleStreamLayerChanged
 *     WfpDestroyNextHopCtxt
 *     WfpInspectReceiveControlShimV4
 * Callees:
 *     WfpAleDecrementWaitRef
 */

void __fastcall WfpAleDereferenceEndpoint(__int64 a1, int a2)
{
  __int64 v2; // r8

  if ( gAleDebugEnabled )
  {
    v2 = *(_QWORD *)(a1 + 152);
    if ( v2 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 4LL * a2));
    }
  }
  WfpAleDecrementWaitRef(a1 + 128);
}

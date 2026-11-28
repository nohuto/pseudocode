/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1400029A0
 * Callers:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x140019CE8 (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAleReauthorizeInboundConnection @ 0x14007F000 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1400A83E0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1400A85F0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1400A8A80 (WfpAlepDeleteEntryFromTable.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1400AC210 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1400ACD90 (WfpAleTokenCleanupWorkQueueRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1400ACFAC (WfpExitProcessNotifyRoutine.c)
 *     AleRedirectRecordFree @ 0x1400AE7A0 (AleRedirectRecordFree.c)
 *     WfpAleReleaseTokenInformationById @ 0x1400AF734 (WfpAleReleaseTokenInformationById.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1400AF814 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1400AF938 (WfpAleQueryTokenById.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1400C9494 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleCaptureSecurityInformation @ 0x1400DEAA0 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1400E6ED0 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1400E7000 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleReleaseEndpointContext @ 0x1400E74D0 (WfpAleReleaseEndpointContext.c)
 *     WfpAleAuthorizeReceive @ 0x1400E7878 (WfpAleAuthorizeReceive.c)
 *     WfpAleFreeSecurityInformation @ 0x1400EDB50 (WfpAleFreeSecurityInformation.c)
 *     WfpAleDereferenceEndpoint_1 @ 0x1400FD4F4 (WfpAleDereferenceEndpoint_1.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14013391C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x14014461C (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 *     AleAcceptRedirectRecordFree @ 0x140174450 (AleAcceptRedirectRecordFree.c)
 *     AleInspectRequestIsProxyConnection @ 0x140174AD4 (AleInspectRequestIsProxyConnection.c)
 *     WfpAleEdgeTraversalQuery @ 0x1401776F0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x14017C3C8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x14017EAAC (WfpAleProcessEndpointPropertiesQuery.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140276820 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall WfpAleDecrementWaitRef(__int64 a1)
{
  char v1; // r9
  signed __int32 v2; // edx
  unsigned __int32 v3; // ecx
  void *v4; // rbx

  v1 = *(_BYTE *)(a1 + 4);
  do
  {
    v3 = *(_DWORD *)a1 & 3 | (4 * (*(_DWORD *)a1 >> 2) - 4);
    if ( v1 && v3 < 4 )
      v3 |= 2u;
    v2 = *(_DWORD *)a1;
  }
  while ( v2 != _InterlockedCompareExchange((volatile signed __int32 *)a1, v3, v2) );
  if ( v3 < 4 && (v3 & 3) != 1 )
  {
    v4 = *(void **)(a1 + 24);
    (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
    if ( gAleDebugEnabled )
    {
      if ( v4 != (void *)0xBADBADFABADBADFALL )
      {
        if ( v4 )
          ExFreePoolWithTag(v4, 0);
      }
    }
  }
}

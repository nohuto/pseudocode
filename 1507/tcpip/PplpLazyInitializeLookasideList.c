/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x1C0005D74
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0002930 (WfpAlepEndpointCleanup.c)
 *     WfpAlepFreePeerInformation @ 0x1C0002F1C (WfpAlepFreePeerInformation.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0003090 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00033C0 (WfpAleInsertCredentialInformation.c)
 *     WfpAleFreeCredentialInformation @ 0x1C00037DC (WfpAleFreeCredentialInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0003C44 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0005820 (WfpAlepTokenInformationCleanup.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000BC60 (TlShimOptionalReauthorizeConnection.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0019BD0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpTlProviderEndpoint @ 0x1C00212E0 (TcpTlProviderEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00218A0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00223C0 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0025020 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C003E5A4 (TcpShutdownTimeWaitTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C004646C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0048FD4 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     AleEdgeIFsCacheAction @ 0x1C0061D30 (AleEdgeIFsCacheAction.c)
 *     TcpDelayedDeliveryCompletionRoutine @ 0x1C006CC10 (TcpDelayedDeliveryCompletionRoutine.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C006E118 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepProcessInformationCleanup @ 0x1C006F1E0 (WfpAlepProcessInformationCleanup.c)
 *     WfpAleFreeTokenInformation @ 0x1C0072D00 (WfpAleFreeTokenInformation.c)
 *     InetStartInspectionModule @ 0x1C008E3AC (InetStartInspectionModule.c)
 *     WfpAleInitializeProcessNotification @ 0x1C0090400 (WfpAleInitializeProcessNotification.c)
 *     WfpAleInsertProcessInformation @ 0x1C00904B4 (WfpAleInsertProcessInformation.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C009CC40 (TcpTcbReassemblyFreeHeader.c)
 *     TcpRemoveTcbTuple @ 0x1C00B1A44 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C011FDA8 (TcpSelectWildcardPort.c)
 *     TcpDestroyMdlChain @ 0x1C0121928 (TcpDestroyMdlChain.c)
 *     TcpCleanupSynTcb @ 0x1C0127450 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C01278B0 (TcpCreateSynTcb.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 *     TcpOffloadComplete @ 0x1C012D29C (TcpOffloadComplete.c)
 *     TcpUpdateComplete @ 0x1C012EFC4 (TcpUpdateComplete.c)
 *     TcpUpdateOffload @ 0x1C012F0F4 (TcpUpdateOffload.c)
 *     TcpUploadComplete @ 0x1C012F234 (TcpUploadComplete.c)
 *     TcpBuildMdlChain @ 0x1C013178C (TcpBuildMdlChain.c)
 *     InetStopInspectionModule @ 0x1C013563C (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013899C (WfpAddRemovePerProcessorContexts.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0139AE4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0139CE4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0144BC4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C01454E0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C0145750 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleHandleSendCompletion @ 0x1C0146518 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0146A50 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0146C70 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C0146E80 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0146F20 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0147030 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0147110 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C01472B0 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0147440 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0147530 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C0147EFC (WfpAleFreeFqbnAttributes.c)
 *     WfpAleInsertPeerInformation @ 0x1C0149028 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C01E5000 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01E50C8 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0203C54 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0203DB4 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpLazyInitializeLookasideList(__int64 a1, __int64 a2)
{
  KIRQL v4; // bp

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 104));
  if ( !*(_BYTE *)(a2 + 112) )
  {
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)a2,
      PplGenericAllocateFunction,
      PplGenericFreeFunction,
      *(POOL_TYPE *)(a1 + 24),
      *(_DWORD *)(a1 + 4),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 8),
      *(_WORD *)(a1 + 28));
    *(_BYTE *)(a2 + 112) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 104), v4);
}

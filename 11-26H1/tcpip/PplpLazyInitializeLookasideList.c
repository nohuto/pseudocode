/*
 * XREFs of PplpLazyInitializeLookasideList @ 0x140014D28
 * Callers:
 *     RawEndMessageIndication @ 0x1400060C4 (RawEndMessageIndication.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     PplAllocateFromLookasideListProcessor @ 0x140014CE0 (PplAllocateFromLookasideListProcessor.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     TcpRequestReceive @ 0x14002C2E0 (TcpRequestReceive.c)
 *     TcpSatisfyReceiveRequests @ 0x14002D610 (TcpSatisfyReceiveRequests.c)
 *     TcpSendTrackerAck @ 0x140032C60 (TcpSendTrackerAck.c)
 *     TcpSendTrackerMarkTransmits @ 0x140043E30 (TcpSendTrackerMarkTransmits.c)
 *     TcpSendTrackerMergeTransmits @ 0x140044930 (TcpSendTrackerMergeTransmits.c)
 *     TcpFreeSendCompletions @ 0x14004F5B0 (TcpFreeSendCompletions.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IppCopyPacket @ 0x140069420 (IppCopyPacket.c)
 *     IppPendPacket @ 0x1400698E0 (IppPendPacket.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     WfpAlepFreeProcessInformation @ 0x1400A7F40 (WfpAlepFreeProcessInformation.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     AleEdgeIFsCleanup @ 0x1400A8350 (AleEdgeIFsCleanup.c)
 *     WfpAleInsertProcessInformation @ 0x1400ABDE0 (WfpAleInsertProcessInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1400AC210 (WfpCreateProcessNotifyRoutine.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1400D0EE0 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400D13B0 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400D1D10 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1400D2A50 (TcpTcbReassemblyCleanupHeader.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1400DCE00 (WfpShimReturnStorageForClassifyValues.c)
 *     TcpDequeueTcbInput @ 0x1400DD540 (TcpDequeueTcbInput.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 *     UdpDeleteMessageIndication @ 0x1400EF240 (UdpDeleteMessageIndication.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400F7110 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpBuildMdlChain @ 0x1400F76F0 (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1400F7860 (TcpDestroyMdlChain.c)
 *     TcpSendTrackerUnInit @ 0x140100B60 (TcpSendTrackerUnInit.c)
 *     TcpSendTrackerCreateTransmit @ 0x140101870 (TcpSendTrackerCreateTransmit.c)
 *     TcpCreateEndpoint @ 0x140102050 (TcpCreateEndpoint.c)
 *     WfpAleFree @ 0x1401032D0 (WfpAleFree.c)
 *     UdpCreateMessageIndication @ 0x140130590 (UdpCreateMessageIndication.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     Fl8AddGroup @ 0x14014ED50 (Fl8AddGroup.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140276820 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecDestroyInboundPacketContext @ 0x1402769B4 (IPSecDestroyInboundPacketContext.c)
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
      PplpGenericAllocateFunction,
      PplpGenericFreeFunction,
      *(POOL_TYPE *)(a1 + 32),
      *(_DWORD *)(a1 + 4),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 8),
      *(_WORD *)(a1 + 36));
    *(_BYTE *)(a2 + 112) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 104), v4);
}

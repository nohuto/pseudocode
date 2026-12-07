/*
 * XREFs of PplpLazyInitializeLookasideList
 * Callers:
 *     AleEdgeIFsCleanup
 *     Fl8AddGroup
 *     IppCopyPacket
 *     IppFreePacket
 *     IppPendPacket
 *     IPSecDestroyInboundPacketContext
 *     IPSecDestroyOutboundSessionContextEx
 *     PplAllocateFromLookasideList
 *     PplAllocateFromLookasideListProcessor
 *     PplFreeToLookasideList
 *     PplFreeToLookasideListProcessor
 *     RawEndMessageIndication
 *     TcpBuildMdlChain
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpCreateAndAcceptTcb
 *     TcpCreateEndpoint
 *     TcpDequeueTcbInput
 *     TcpDestroyMdlChain
 *     TcpEnqueueTcbSend
 *     TcpFreeSendCompletions
 *     TcpRequestReceive
 *     TcpSatisfyReceiveRequests
 *     TcpSendTrackerAck
 *     TcpSendTrackerCreateTransmit
 *     TcpSendTrackerMarkTransmits
 *     TcpSendTrackerMergeTransmits
 *     TcpSendTrackerUnInit
 *     TcpTcbReassemblyCleanupHeader
 *     TcpTcbReassemblyFreeHeader
 *     TcpTcbReassemblyInsertNetBufferList
 *     TcpTcbReassemblyRetrieveSegments
 *     UdpCreateMessageIndication
 *     UdpDeleteMessageIndication
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleFree
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleInsertProcessInformation
 *     WfpAlepAuthorizeSend
 *     WfpAlepFreeProcessInformation
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpCreateProcessNotifyRoutine
 *     WfpShimReturnStorageForClassifyValues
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

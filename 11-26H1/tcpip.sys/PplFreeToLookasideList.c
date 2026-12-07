/*
 * XREFs of PplFreeToLookasideList
 * Callers:
 *     FlpDeleteGroupUnderLock
 *     FlpSendNetBufferListChainCleanup
 *     FlpSendNetBufferListCleanup
 *     FlpSerializedNdisRequestUnderLock
 *     FlpSerializedNdisRequestWorkerRoutine
 *     FlSendNetBufferListChainComplete
 *     InetInspectReceiveTcpDatagram
 *     InetStartInspectionModule
 *     InetStopInspectionModule
 *     IpNlpLeavePath
 *     IppCleanupForwardPathPrimitive
 *     IppDereferencePathPrimitive
 *     IppEvaluateSortInformation
 *     IppFreePacket
 *     IppInspectInjectForward
 *     IppSendDatagramsCommon
 *     IPSecDestroyInboundPacketContext
 *     IPSecDestroyOutboundSessionContextEx
 *     ndkpiCloseCompletionCore
 *     ndkpiCreateCompletionCore
 *     ndkpiRequestCompletionCore
 *     RawEndSendMessages
 *     RawSendMessagesOnPathCreation
 *     TcpCleanupSynTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpFlushTcbDelivery
 *     TcpPushRequestReceive
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpSelectWildcardPort
 *     TcpShutdownTcb
 *     TlShimDirectClassify
 *     WfpAddRemovePerProcessorContexts
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquirePackageIdentityFromToken
 *     WfpAleDereferenceSecureSocketPolicy
 *     WfpAleFreeCredentialInformation
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleFreeTokenInformation
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleHandleSendCompletion
 *     WfpAleInitializeProcessNotification
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertProcessInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAlepAuthorizeConnectSecureCompletion
 *     WfpAlepAuthorizeListenCompletion
 *     WfpAlepAuthorizeListenSecureCompletion
 *     WfpAlepAuthorizePortCompletion
 *     WfpAlepAuthorizePortSecureCompletion
 *     WfpAlepAuthorizeRawCompletion
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeReceiveCompletion
 *     WfpAlepAuthorizeSendSecureCompletion
 *     WfpAlepEndpointCleanup
 *     WfpAlepFreePeerInformation
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAlepSecureSocketAddComplete
 *     WfpAlepSecureSocketDeleteComplete
 *     WfpAleSecureSocketAdd
 *     WfpCreateProcessNotifyRoutine
 *     WfpNlShimInspectForwardDatagram
 *     WfpProcessInTransportStackIndication
 *     WfpShimGetStorageForClassifyValues
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 *     WfpTlShimInspectStreamPacket
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

void __fastcall PplFreeToLookasideList(__int64 a1, void *a2)
{
  unsigned __int64 v3; // r8
  _LOOKASIDE_LIST_EX *v4; // rbx

  v3 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v4 = (_LOOKASIDE_LIST_EX *)(a1 + (v3 | 0x40));
  if ( !*(_BYTE *)(v3 + a1 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, (__int64)v4);
  }
  ExFreeToLookasideListEx(v4, a2);
}

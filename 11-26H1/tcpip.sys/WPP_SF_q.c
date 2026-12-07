/*
 * XREFs of WPP_SF_q
 * Callers:
 *     AleInspectAcceptRequest
 *     FseFreePreAllocatedSocketOpContext
 *     FseFreeSocketOpContext
 *     FseProcessClientInitRequest
 *     FseSendRequestMessage
 *     FseWskOpReceive
 *     HandleMessageSendFailure
 *     InetSetPathBHConfirmationAf
 *     InetSetPathConnectionFailedAf
 *     IpNlpSetPathBandwidthInfo
 *     IPSecAddOutboundSaHndlr
 *     IPSecCreateCleartextPendCtxt
 *     IPSecDoCommonPerPacketInitOutboundProcessing
 *     IPsecDoesIPsecInterfereWithL4Xsum
 *     IPSecDoLifeTimeRelatedPacketProcessing
 *     IPSecFindDuplicateOutboundSA
 *     IPsecFwAddFlowContext
 *     IPsecFwFlowEventCallback
 *     IPsecHandleSALookupFailure
 *     IPSecInboundTransportFilterCalloutClassifyV4
 *     IPSecInboundTransportFilterCalloutClassifyV6
 *     IPSecOutboundTransportFilterCalloutClassifyV4
 *     IPSecOutboundTransportFilterCalloutClassifyV6
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 *     IPSecResponderCreateSPIHndlr
 *     IPSecResponderNegotiateSa
 *     IPSecSendSideAleProcessing
 *     IPSecTraceRequestSpi
 *     IPSecTraceTokens
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 *     PtClientReleasePortRange
 *     TcpBwAbortAllInboundEstimation
 *     TcpBwAbortAllOutboundEstimation
 *     TcpBwInitializeBandwidthBlock
 *     TcpBwStopOutboundEstimation
 *     TcpBwUpdateEre
 *     TcpDequeueTcbSend
 *     TcpEnqueueTcbSend
 *     TcpUpdatePathInfoTcb
 *     TcpUpdateTcbEstats
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeReceive
 *     WfpAleEDPPolicyChangedForProcess
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}

/*
 * XREFs of WPP_SF_q @ 0x14015423C
 * Callers:
 *     TcpBwUpdateEre @ 0x1400300B0 (TcpBwUpdateEre.c)
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x14003D064 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x14003E630 (TcpBwStopOutboundEstimation.c)
 *     TcpUpdateTcbEstats @ 0x14003E720 (TcpUpdateTcbEstats.c)
 *     TcpBwInitializeBandwidthBlock @ 0x14003EF90 (TcpBwInitializeBandwidthBlock.c)
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     InetSetPathBHConfirmationAf @ 0x14004E608 (InetSetPathBHConfirmationAf.c)
 *     InetSetPathConnectionFailedAf @ 0x14004E80C (InetSetPathConnectionFailedAf.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     PtClientReleasePortRange @ 0x140069E00 (PtClientReleasePortRange.c)
 *     AleInspectAcceptRequest @ 0x1400A2608 (AleInspectAcceptRequest.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1400E7878 (WfpAleAuthorizeReceive.c)
 *     IpNlpSetPathBandwidthInfo @ 0x1400ED030 (IpNlpSetPathBandwidthInfo.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1401561C0 (TcpBwAbortAllInboundEstimation.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140175A50 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecFwAddFlowContext @ 0x140199A60 (IPsecFwAddFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x140199C10 (IPsecFwFlowEventCallback.c)
 *     IPSecResponderNegotiateSa @ 0x14019F70C (IPSecResponderNegotiateSa.c)
 *     FseFreePreAllocatedSocketOpContext @ 0x1401BF90C (FseFreePreAllocatedSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1401BF974 (FseFreeSocketOpContext.c)
 *     FseWskOpReceive @ 0x1401BFF70 (FseWskOpReceive.c)
 *     FseProcessClientInitRequest @ 0x1401C07F4 (FseProcessClientInitRequest.c)
 *     FseSendRequestMessage @ 0x1401C101C (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1401C1460 (HandleMessageSendFailure.c)
 *     IPSecCreateCleartextPendCtxt @ 0x140268598 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecFindDuplicateOutboundSA @ 0x14026A364 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x14026AB8C (IPSecTraceTokens.c)
 *     IPSecAddOutboundSaHndlr @ 0x140272A08 (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x140272EE0 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecTraceRequestSpi @ 0x140273238 (IPSecTraceRequestSpi.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x140273298 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 *     IPSecSendSideAleProcessing @ 0x1402783F8 (IPSecSendSideAleProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x14027A534 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x14027A6E4 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x14027C910 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x14027CA40 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027CD34 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027D134 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x14027FB00 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x14027FC50 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x140281BF4 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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

/*
 * XREFs of WPP_SF_q @ 0x1C017339C
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00010C0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpTryToOpenDWnd @ 0x1C00018EC (CTcpTryToOpenDWnd.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpEnqueueTcbSend @ 0x1C001A5D0 (TcpEnqueueTcbSend.c)
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0046AB8 (TcpNotifyTcbDelay.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C0059010 (UdpTlProviderCloseEndpoint.c)
 *     UdpSendMessages @ 0x1C005C290 (UdpSendMessages.c)
 *     TcpBwUpdateEre @ 0x1C0060C60 (TcpBwUpdateEre.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C006144C (TcpRtbNotifyBandwidthUpdate.c)
 *     IpNlpSetPathInfo @ 0x1C0065BE0 (IpNlpSetPathInfo.c)
 *     CTcpSendCallback @ 0x1C0074A38 (CTcpSendCallback.c)
 *     RawSendMessages @ 0x1C00930F8 (RawSendMessages.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00A26A0 (InetSetPathConnectionFailedAf.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00A69CC (InetSetPathBHConfirmationAf.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00B11E0 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00B1488 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00B267C (TcpBwInitializeBandwidthBlock.c)
 *     TcpOffloadIndicateToClient @ 0x1C012D9D0 (TcpOffloadIndicateToClient.c)
 *     TcpOffloadReceiveHandler @ 0x1C012DB70 (TcpOffloadReceiveHandler.c)
 *     TcpOffloadReceiveRequest @ 0x1C012DE90 (TcpOffloadReceiveRequest.c)
 *     UdpCloseEndpoint @ 0x1C01320C8 (UdpCloseEndpoint.c)
 *     IPSecResponderNegotiateSa @ 0x1C0174AA4 (IPSecResponderNegotiateSa.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C01F52B4 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01F5664 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C01F5A54 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C01F6C8C (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C01F7858 (IPsecHandleSALookupFailure.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C01F98B0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C01F99F0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C01FA7C0 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C01FA8F0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01FBAC4 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C01FE27C (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C01FEF30 (IPSecTraceTokens.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C020081C (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecTraceRequestSpi @ 0x1C0209B7C (IPSecTraceRequestSpi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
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

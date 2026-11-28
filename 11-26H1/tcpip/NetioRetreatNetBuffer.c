/*
 * XREFs of NetioRetreatNetBuffer @ 0x1400276B0
 * Callers:
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1400061D0 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     UdpBeginDelivery @ 0x140007C20 (UdpBeginDelivery.c)
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     TcpValidateReceive @ 0x140009AD0 (TcpValidateReceive.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x140023280 (Ipv6pHandleNeighborAdvertisement.c)
 *     UdpReceiveControlMessages @ 0x1400252E4 (UdpReceiveControlMessages.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1400258D0 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleError @ 0x140025CB0 (Icmpv4pHandleError.c)
 *     InetInspectReceiveControlMessage @ 0x140027344 (InetInspectReceiveControlMessage.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x140027C80 (MldpCreateMulticastDiscoveryReport.c)
 *     ProcessIcmpErrorClassify @ 0x140028204 (ProcessIcmpErrorClassify.c)
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4pValidateNetBuffer @ 0x140068780 (Ipv4pValidateNetBuffer.c)
 *     IppEnsureContiguousHeaders @ 0x14006AE40 (IppEnsureContiguousHeaders.c)
 *     IppIpsPrepareNblForL2Forward @ 0x14006F3A0 (IppIpsPrepareNblForL2Forward.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x14006F880 (IppIpsPrepareNblForBatchL3Forward.c)
 *     RawSegmentUro @ 0x1400750D0 (RawSegmentUro.c)
 *     WfpQueueRcvPacket @ 0x140075F24 (WfpQueueRcvPacket.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x14008D0F0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv6pHandleError @ 0x1400B2980 (Icmpv6pHandleError.c)
 *     IppInspectInjectTlSend @ 0x1400B5E20 (IppInspectInjectTlSend.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1400D0DA4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x14010DCB0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 *     IppParseTransProtocolAndPorts @ 0x140114ECC (IppParseTransProtocolAndPorts.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x14011E17C (Fl6tpTeredoShuntSendPackets.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x140122910 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     Ipv6pIsFragment @ 0x140128610 (Ipv6pIsFragment.c)
 *     UdpCreateMessageIndications @ 0x14013024C (UdpCreateMessageIndications.c)
 *     IppAuthenticatePacket @ 0x140132D58 (IppAuthenticatePacket.c)
 *     FlpFlsInterceptReceivePackets @ 0x140133270 (FlpFlsInterceptReceivePackets.c)
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pValidateNetBuffer @ 0x14014A420 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x14014AEF0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x140151FC8 (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IppReceiveAuthenticationHeader @ 0x1401974FC (IppReceiveAuthenticationHeader.c)
 *     IPsecInsertIPHeader @ 0x14019A6C4 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x14019AA60 (IPsecReceiveSecureNbl.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x14019F584 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv6pHandleRedirect @ 0x1401A696C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 *     FlpInterfaceSupportsCso @ 0x1401B1924 (FlpInterfaceSupportsCso.c)
 *     IdpProcessInboundPacket @ 0x1402884C0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x140288770 (IdpProcessOutboundPacket.c)
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall NetioRetreatNetBuffer(struct _NET_BUFFER *a1, ULONG a2, ULONG a3)
{
  ULONG CurrentMdlOffset; // eax

  CurrentMdlOffset = a1->CurrentMdlOffset;
  if ( CurrentMdlOffset < a2 )
    return NdisRetreatNetBufferDataStart(a1, a2, a3, NetioAllocateMdl);
  a1->DataOffset -= a2;
  a1->DataLength += a2;
  a1->CurrentMdlOffset = CurrentMdlOffset - a2;
  return 0;
}

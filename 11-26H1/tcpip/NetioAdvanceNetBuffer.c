/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1400276F0
 * Callers:
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1400061D0 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     UdpBeginDelivery @ 0x140007C20 (UdpBeginDelivery.c)
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     TcpValidateReceive @ 0x140009AD0 (TcpValidateReceive.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x140023280 (Ipv6pHandleNeighborAdvertisement.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1400258D0 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleError @ 0x140025CB0 (Icmpv4pHandleError.c)
 *     IppAddEspHeader @ 0x140026250 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1400265D0 (IppReceiveEspNbl.c)
 *     IppEspProcessPacket @ 0x140026EE0 (IppEspProcessPacket.c)
 *     InetInspectReceiveControlMessage @ 0x140027344 (InetInspectReceiveControlMessage.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1400279A0 (Ipv6pSkipNetworkLayerHeaders.c)
 *     ProcessIcmpErrorClassify @ 0x140028204 (ProcessIcmpErrorClassify.c)
 *     Ipv6pProcessOptions @ 0x14002841C (Ipv6pProcessOptions.c)
 *     Ipv4pValidateNetBuffer @ 0x140068780 (Ipv4pValidateNetBuffer.c)
 *     IppCreateClonePacketForRaw @ 0x140069070 (IppCreateClonePacketForRaw.c)
 *     IppEnsureContiguousHeaders @ 0x14006AE40 (IppEnsureContiguousHeaders.c)
 *     RawSegmentUro @ 0x1400750D0 (RawSegmentUro.c)
 *     Ipv6pUpdateRDNSS @ 0x1400953EC (Ipv6pUpdateRDNSS.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateDNSSL @ 0x1400CB3B8 (Ipv6pUpdateDNSSL.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1400D0DA4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400D19A0 (TcpTcbReassemblyInsertSegment.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     FlpPreProcessWakePacketIndication @ 0x1401076F8 (FlpPreProcessWakePacketIndication.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x14010DCB0 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 *     Ipv6pIsFragment @ 0x140128610 (Ipv6pIsFragment.c)
 *     UdpCreateMessageIndications @ 0x14013024C (UdpCreateMessageIndications.c)
 *     IppAhProcessPacket @ 0x140132E10 (IppAhProcessPacket.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     Ipv4pProcessOptions @ 0x140149858 (Ipv4pProcessOptions.c)
 *     Ipv6pValidateNetBuffer @ 0x14014A420 (Ipv6pValidateNetBuffer.c)
 *     IppAuthenticateAuthenticationHeader @ 0x140197350 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1401973D0 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1401974FC (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x14019AA60 (IPsecReceiveSecureNbl.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     IdpReadDataFromNb @ 0x1401A19D4 (IdpReadDataFromNb.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401A32C8 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1401A35EC (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1401A3930 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv6pHandleRedirect @ 0x1401A696C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1401A8C20 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1401A9250 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1401A98C0 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1401A9A00 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpInterfaceSupportsCso @ 0x1401B1924 (FlpInterfaceSupportsCso.c)
 *     FlpPrepareReceiveNblsForFlush @ 0x1401B1A80 (FlpPrepareReceiveNblsForFlush.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1401B3210 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioAdvanceNetBuffer(struct _NET_BUFFER *a1, ULONG a2)
{
  ULONG v2; // r8d

  if ( a2 )
  {
    v2 = a2 + a1->CurrentMdlOffset;
    if ( v2 >= *(_DWORD *)(a1->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(a1, a2, 0, 0LL);
    }
    else
    {
      a1->DataOffset += a2;
      a1->DataLength -= a2;
      a1->CurrentMdlOffset = v2;
    }
  }
}

/*
 * XREFs of NetioAdvanceNetBuffer @ 0x1C009EE40
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C000E410 (IppPacketizeDatagrams.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C00495BC (TcpTcbReassemblyInsertSegment.c)
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0060770 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0063EE0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv6pValidateNetBuffer @ 0x1C00659A0 (Ipv6pValidateNetBuffer.c)
 *     IppCreateClonePacketForRaw @ 0x1C0069404 (IppCreateClonePacketForRaw.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C006B480 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x1C0071780 (Ipv6pSkipNetworkLayerHeaders.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0077690 (Icmpv6pHandleEchoReplyAndError.c)
 *     InetInspectReceiveControlMessage @ 0x1C00AD4CC (InetInspectReceiveControlMessage.c)
 *     Icmpv4pHandleError @ 0x1C00AE038 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00AE2A4 (Icmpv6pHandleError.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00AE6B8 (Icmpv4pHandleEchoReplyAndError.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012F774 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C013051C (TcpTcbReplayReceive.c)
 *     ProcessIcmpErrorClassify @ 0x1C0135DC8 (ProcessIcmpErrorClassify.c)
 *     IppGetContiguousIpHeader @ 0x1C0157BF8 (IppGetContiguousIpHeader.c)
 *     IppInspectBuildHeaders @ 0x1C0157F20 (IppInspectBuildHeaders.c)
 *     IppCreateStrongClonePacket @ 0x1C0159384 (IppCreateStrongClonePacket.c)
 *     IppDecomposeUdpPacket @ 0x1C015F864 (IppDecomposeUdpPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C015F95C (IppReceiveUdpEspInternal.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016728C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppAddEspHeader @ 0x1C016B5B0 (IppAddEspHeader.c)
 *     IppEspProcessPacket @ 0x1C016B878 (IppEspProcessPacket.c)
 *     IppReceiveEspNbl @ 0x1C016BC34 (IppReceiveEspNbl.c)
 *     IppAhProcessPacket @ 0x1C016C0CC (IppAhProcessPacket.c)
 *     IppAuthenticateAuthenticationHeader @ 0x1C016C3A0 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x1C016C520 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x1C016C644 (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C0170B70 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x1C0175544 (IdpReadDataFromNb.c)
 *     Ipv4pProcessOptions @ 0x1C01769C4 (Ipv4pProcessOptions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0176E34 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pHandleRedirect @ 0x1C0177A24 (Ipv4pHandleRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01790B4 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01793C8 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01797C4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pHandleRedirect @ 0x1C017A638 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C017A914 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pProcessOptions @ 0x1C017B9C8 (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x1C017C4A0 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x1C017C840 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pIsFragment @ 0x1C017C9B0 (Ipv6pIsFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C017D178 (Ipv6pReceiveFragment.c)
 *     Ipv6pReceiveFragmentControl @ 0x1C017DCB0 (Ipv6pReceiveFragmentControl.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C017DF00 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x1C017E770 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C017E870 (Ipv6pAuthenticateRoutingHeader.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C017ED14 (Icmpv6pHandleEchoRequest.c)
 *     FlpPreProcessWakePacketIndication @ 0x1C0183224 (FlpPreProcessWakePacketIndication.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1C0184ED0 (Fl6tpShuntReceiveNetBufferList.c)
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

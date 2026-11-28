/*
 * XREFs of NetioRetreatNetBuffer @ 0x1C00743C0
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C000E410 (IppPacketizeDatagrams.c)
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0060770 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0063EE0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv6pValidateNetBuffer @ 0x1C00659A0 (Ipv6pValidateNetBuffer.c)
 *     IppCreateClonePacketForRaw @ 0x1C0069404 (IppCreateClonePacketForRaw.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C006B480 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Fl48pAllocateArpPacket @ 0x1C0074330 (Fl48pAllocateArpPacket.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0076C18 (Ipv6SetEchoRequestCreate.c)
 *     RawDeliverDatagrams @ 0x1C009238C (RawDeliverDatagrams.c)
 *     InetInspectReceiveControlMessage @ 0x1C00AD4CC (InetInspectReceiveControlMessage.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C00AD730 (IppInspectSkipNetworkLayerHeaders.c)
 *     Icmpv4pHandleError @ 0x1C00AE038 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00AE2A4 (Icmpv6pHandleError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B1E18 (Ipv4SetEchoRequestCreate.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012F774 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpDiscardReceive @ 0x1C012F8B4 (TcpDiscardReceive.c)
 *     ProcessIcmpErrorClassify @ 0x1C0135DC8 (ProcessIcmpErrorClassify.c)
 *     WfpQueueRcvPacket @ 0x1C013D6B0 (WfpQueueRcvPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C013ED88 (IppParseTransProtocolAndPorts.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C01563A8 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C01570CC (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C0157BF8 (IppGetContiguousIpHeader.c)
 *     IppInsertExtensionHeaders @ 0x1C0157E08 (IppInsertExtensionHeaders.c)
 *     IppInspectBuildHeaders @ 0x1C0157F20 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C01584C0 (IppInspectInjectTlSend.c)
 *     IppCreateStrongClonePacket @ 0x1C0159384 (IppCreateStrongClonePacket.c)
 *     IppDecomposeUdpPacket @ 0x1C015F864 (IppDecomposeUdpPacket.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C0167754 (IppIpsPrepareNblForBatchSend.c)
 *     IppAddEspHeader @ 0x1C016B5B0 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C016BC34 (IppReceiveEspNbl.c)
 *     IppAuthenticatePacket @ 0x1C016C41C (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x1C016C644 (IppReceiveAuthenticationHeader.c)
 *     IPsecInsertIPHeader @ 0x1C01707DC (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x1C0170B70 (IPsecReceiveSecureNbl.c)
 *     Ipv6pHandleRedirect @ 0x1C017A638 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C017A914 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pIsFragment @ 0x1C017C9B0 (Ipv6pIsFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C017CB50 (Ipv6pReassembleDatagram.c)
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C017DF00 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C0184FFC (Fl6tpTeredoShuntSendPackets.c)
 *     IPsecParseFwdPkt @ 0x1C0204B60 (IPsecParseFwdPkt.c)
 *     IdpProcessInboundPacket @ 0x1C020E8B0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C020EB40 (IdpProcessOutboundPacket.c)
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

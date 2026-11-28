/*
 * XREFs of IPSecRefSa @ 0x140278CB4
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x140101450 (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCreateSa @ 0x140129038 (IPSecCreateSa.c)
 *     IPSecInitiateTransportKeying @ 0x14012BF30 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1401996C8 (IPSecInitiateTunnelKeying.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x14019A880 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPsecTransformClearTextPacket @ 0x14019AEC0 (IPsecTransformClearTextPacket.c)
 *     IPsecStartOffload @ 0x14019BFF8 (IPsecStartOffload.c)
 *     IPsecCacheSA @ 0x14019D828 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x14019DA14 (IPsecGetCachedSA.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14019DD90 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x14019E520 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140268F0C (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x14026A1AC (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateOutboundSA @ 0x14026A364 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecStartTimerSa @ 0x14026AA90 (IPSecStartTimerSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x140272790 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x140272814 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x14027297C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x140272A08 (IPSecAddOutboundSaHndlr.c)
 *     IPSecLookupSaInbound @ 0x1402779F8 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402780A4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPsecPacketStateCloneOutbound @ 0x1402787B0 (IPsecPacketStateCloneOutbound.c)
 *     IPsecPacketStateCloneInbound @ 0x140278A30 (IPsecPacketStateCloneInbound.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x140282D74 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     ReferenceAdd @ 0x14011D06C (ReferenceAdd.c)
 */

void __fastcall IPSecRefSa(__int64 a1, volatile signed __int32 *a2)
{
  ReferenceAdd(a1, a2);
}

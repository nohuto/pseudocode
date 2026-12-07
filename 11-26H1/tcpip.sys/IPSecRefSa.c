/*
 * XREFs of IPSecRefSa
 * Callers:
 *     IPSecAddOutboundSaHndlr
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPsecAddRecvPacketToTunnelPacketQueue
 *     IPSecAddSendDatagramToTunnelPacketQueue
 *     IPsecCacheSA
 *     IPSecCreateSa
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa
 *     IPSecDriverInitiateExpireInboundSa
 *     IPSecFindDuplicateOutboundSA
 *     IPsecGetCachedSA
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 *     IPsecInsertProcessedNblToPerSaPacketQueue
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPSecLookupSaInbound
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecSetupTunnelSendInjectionContext
 *     IPsecStartOffload
 *     IPSecStartTimerSa
 *     IPsecTransformClearTextPacket
 *     IPSecUpcallNotifySaExpiration
 *     IPSecUpcallNotifySaNegotiation
 *     IPSecUpcallNotifySaOffloaded
 * Callees:
 *     ReferenceAdd
 */

void __fastcall IPSecRefSa(__int64 a1, volatile signed __int32 *a2)
{
  ReferenceAdd(a1, a2);
}

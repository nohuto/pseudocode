/*
 * XREFs of IPSecRefNsConnEntry
 * Callers:
 *     IPSecCreateNsConnEntry
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     IpSecShouldReclassifyPacketOutbound
 *     ProcessOutboundTransportLayerClassify
 * Callees:
 *     ReferenceAdd
 */

void __fastcall IPSecRefNsConnEntry(__int64 a1, __int64 a2)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a2 + 80));
}

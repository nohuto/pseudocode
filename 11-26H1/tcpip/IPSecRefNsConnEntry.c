/*
 * XREFs of IPSecRefNsConnEntry @ 0x140282060
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E3690 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1400EED60 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x14026C3C8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x14026CB04 (IPSecCreateNsConnEntry.c)
 * Callees:
 *     ReferenceAdd @ 0x14011D06C (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntry(__int64 a1, __int64 a2)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a2 + 80));
}

/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x1402820DC
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400D7350 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1400EC680 (IpSecShouldReclassifyPacketInbound.c)
 *     IPsecGetNattWireRemotePortInbound @ 0x14019D098 (IPsecGetNattWireRemotePortInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}

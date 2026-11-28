/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x1C01F20C8
 * Callers:
 *     IPsecGetNattWireRemotePortInbound @ 0x1C01729B8 (IPsecGetNattWireRemotePortInbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0172A10 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0172B00 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}

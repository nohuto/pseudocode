/*
 * XREFs of IPsecGetNattWireRemotePortOutbound @ 0x1400E2198
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1400E20E8 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1400EED60 (IpSecShouldReclassifyPacketOutbound.c)
 * Callees:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E3690 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x140268888 (IPSecGetRemoteWirePortFromNsConnEntry.c)
 *     IPSecDerefNsConnEntry @ 0x140281CAC (IPSecDerefNsConnEntry.c)
 */

__int64 __fastcall IPsecGetNattWireRemotePortOutbound(__int64 a1)
{
  unsigned __int16 RemoteWirePortFromNsConnEntry; // bx
  __int64 v2; // rcx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a1, &v4);
  RemoteWirePortFromNsConnEntry = IPSecGetRemoteWirePortFromNsConnEntry(v4);
  IPSecDerefNsConnEntry(v2, &v4);
  return RemoteWirePortFromNsConnEntry;
}

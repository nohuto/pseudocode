/*
 * XREFs of IPsecGetNattWireRemotePortOutbound
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound
 *     ProcessIPsecNattTransportLayerReclassifyOutbound
 * Callees:
 *     IPSecDerefNsConnEntry
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IPSecGetRemoteWirePortFromNsConnEntry
 */

__int64 __fastcall IPsecGetNattWireRemotePortOutbound(__int64 a1, __int64 a2, int a3)
{
  unsigned __int16 RemoteWirePortFromNsConnEntry; // bx
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a1, &v6, a3);
  RemoteWirePortFromNsConnEntry = IPSecGetRemoteWirePortFromNsConnEntry(v6);
  IPSecDerefNsConnEntry(v4, (PVOID *)&v6);
  return RemoteWirePortFromNsConnEntry;
}

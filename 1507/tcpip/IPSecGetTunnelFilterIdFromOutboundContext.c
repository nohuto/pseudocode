/*
 * XREFs of IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C0203F20
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C016F8A0 (IPSecInitiateTunnelKeying.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01F6448 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C01F6870 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C01F82E8 (IpSecGetSessionInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTunnelFilterIdFromOutboundContext(__int64 a1, _QWORD *a2)
{
  if ( (*(_DWORD *)a1 & 8) == 0 )
    return 0LL;
  *a2 = *(_QWORD *)(a1 + 520);
  return 1LL;
}

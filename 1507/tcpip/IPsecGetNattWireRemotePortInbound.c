/*
 * XREFs of IPsecGetNattWireRemotePortInbound @ 0x1C01729B8
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0135C74 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0172B00 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C01F20C8 (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IPsecGetNattWireRemotePortInbound(__int64 a1)
{
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext);
  return IPSecGetRemoteWirePortFromNsConnEntry(NsConnEntryFromInboundContext);
}

/*
 * XREFs of IPsecGetNattWireRemotePortInbound @ 0x14019D098
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1400EC680 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x14016FADC (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x140268888 (IPSecGetRemoteWirePortFromNsConnEntry.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1402820DC (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IPsecGetNattWireRemotePortInbound(__int64 a1)
{
  __int64 SecurityContext; // rax
  __int64 v2; // rdx
  __int64 NsConnEntryFromInboundContext; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext, v2);
  return IPSecGetRemoteWirePortFromNsConnEntry(NsConnEntryFromInboundContext);
}

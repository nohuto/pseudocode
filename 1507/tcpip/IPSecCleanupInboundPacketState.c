/*
 * XREFs of IPSecCleanupInboundPacketState @ 0x1C01F523C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C005EA40 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0063EE0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0068E80 (IPSecCleanupPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01F5408 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA61C (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01FAA18 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0203C54 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPSecCleanupInboundPacketState(__int64 a1)
{
  _SLIST_ENTRY *SecurityContext; // rax

  SecurityContext = (_SLIST_ENTRY *)IpSecGetSecurityContext(a1);
  IPSecDestroyInboundPacketContext(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}

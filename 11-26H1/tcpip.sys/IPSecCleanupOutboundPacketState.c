/*
 * XREFs of IPSecCleanupOutboundPacketState
 * Callers:
 *     IppInspectLocalPacketsOut
 *     IppLoopbackEnqueue
 *     IppPacketizeDatagrams
 *     IPSecCleanupPacketState
 *     IpSecGetSessionInformation
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IpSecShouldReclassifyPacketOutbound
 *     ProcessOutboundTransportLayerClassify
 * Callees:
 *     IPSecDestroyOutboundSessionContext
 *     IpSecGetSecurityContext
 *     IpSecSetSecurityContext
 *     IPSecUnPendPacket
 */

__int64 __fastcall IPSecCleanupOutboundPacketState(__int64 a1)
{
  __int64 SecurityContext; // rdi
  __int64 v3; // rdx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 504);
  if ( v3 )
  {
    IPSecUnPendPacket(-1073741595, v3, 0LL);
  }
  IPSecDestroyOutboundSessionContext((char *)SecurityContext);
  return IpSecSetSecurityContext((NET_BUFFER_LIST *)a1, 0LL);
}

/*
 * XREFs of IPSecSetHeaderToNetBuffer @ 0x14011E808
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x140277750 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x140281400 (IPSecNsProcessOutboundSecurePacketCommon.c)
 * Callees:
 *     IPSecSetTcpHeaderToNetBuffer @ 0x14026C780 (IPSecSetTcpHeaderToNetBuffer.c)
 *     IPSecSetUdpHeaderToNetBuffer @ 0x140282088 (IPSecSetUdpHeaderToNetBuffer.c)
 */

__int64 __fastcall IPSecSetHeaderToNetBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a1 == 6 )
    return IPSecSetTcpHeaderToNetBuffer(a2, a3, a4);
  else
    return IPSecSetUdpHeaderToNetBuffer(a2, a3, a4);
}

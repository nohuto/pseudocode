/*
 * XREFs of IPSecGetHeaderFromNetBuffer @ 0x14011DC98
 * Callers:
 *     IPSecNsProcessInboundSecurePacket @ 0x1402774DC (IPSecNsProcessInboundSecurePacket.c)
 *     IPSecNsProcessOutboundSecurePacketList @ 0x140281284 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     IPSecGetIcmpHeaderFromNetBuffer @ 0x14026C360 (IPSecGetIcmpHeaderFromNetBuffer.c)
 *     IPSecGetTcpHeaderFromNetBuffer @ 0x14026C394 (IPSecGetTcpHeaderFromNetBuffer.c)
 *     IPSecGetUdpHeaderFromNetBuffer @ 0x140281E94 (IPSecGetUdpHeaderFromNetBuffer.c)
 */

__int64 __fastcall IPSecGetHeaderFromNetBuffer(int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v5; // ecx
  __int64 result; // rax

  v5 = a1 - 1;
  if ( v5 )
  {
    if ( v5 == 5 )
      result = IPSecGetTcpHeaderFromNetBuffer(a2, a3);
    else
      result = IPSecGetUdpHeaderFromNetBuffer(a2, a3);
  }
  else
  {
    result = IPSecGetIcmpHeaderFromNetBuffer(a2, a3);
  }
  *a4 = result;
  return result;
}

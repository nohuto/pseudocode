/*
 * XREFs of IPSecNsProcessOutboundSecurePacketCommon @ 0x140281400
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketList @ 0x140281284 (IPSecNsProcessOutboundSecurePacketList.c)
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x140281590 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 * Callees:
 *     IPSecSetHeaderToNetBuffer @ 0x14011E808 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x140281468 (IPSecNsTranslateTransportHeaderHostToWire.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketCommon(int a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h] BYREF

  v10 = 0LL;
  IPSecNsTranslateTransportHeaderHostToWire(a1, a4, a3, 0, a5, (__int64)&v9);
  return IPSecSetHeaderToNetBuffer(a1, a2, a3, (__int64)&v10);
}

/*
 * XREFs of IPSecGetICMPErrorFromNetBuffer @ 0x14026C32C
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x14026C3C8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x14026C5C8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetICMPErrorFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 0x24u, a2, 4u, 0);
}

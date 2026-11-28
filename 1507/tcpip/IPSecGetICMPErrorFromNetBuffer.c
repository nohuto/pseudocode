/*
 * XREFs of IPSecGetICMPErrorFromNetBuffer @ 0x1C01FC294
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C01FC640 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C01FC918 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetICMPErrorFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 0x24u, a2, 4u, 0);
}

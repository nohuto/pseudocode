/*
 * XREFs of IPSecGetIPHeaderFromNetBufferList @ 0x1C01F5BB8
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01702D0 (IpSecNLFramedPacketIndication.c)
 *     IPsecReceiveSecureNbl @ 0x1C0170B70 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBufferList(__int64 a1, void *a2, int a3)
{
  return IPSecGetIPHeaderFromNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a2, a3);
}

/*
 * XREFs of IPSecGetUdpHeaderFromNetBuffer @ 0x1C01FC300
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C01728C4 (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetUdpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 2u, 0);
}

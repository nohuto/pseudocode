/*
 * XREFs of IppReceiveHeaders @ 0x14006EDA4
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 *     IppReassembledReceive @ 0x140195730 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x14006E660 (IppReceiveHeaderBatch.c)
 */

_QWORD *__fastcall IppReceiveHeaders(__int64 a1, _QWORD *a2)
{
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = a2;
  return IppReceiveHeaderBatch(a1, v3);
}

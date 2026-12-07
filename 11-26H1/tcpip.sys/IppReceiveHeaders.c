/*
 * XREFs of IppReceiveHeaders
 * Callers:
 *     IppReassembledReceive
 *     Ipv4pReassembleDatagram
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pReassembleDatagram
 * Callees:
 *     IppReceiveHeaderBatch
 */

_QWORD *__fastcall IppReceiveHeaders(__int64 a1, _QWORD *a2)
{
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = a2;
  return IppReceiveHeaderBatch(a1, v3);
}

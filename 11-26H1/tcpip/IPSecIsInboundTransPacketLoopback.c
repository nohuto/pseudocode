/*
 * XREFs of IPSecIsInboundTransPacketLoopback @ 0x14027D400
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x14027CCC0 (IPSecDoesReceivePacketNeedTransportClassification.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsInboundTransPacketLoopback(__int64 a1, __int64 a2)
{
  return (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 152LL) & 1) != 0;
}

/*
 * XREFs of IPSecIsInboundTransPacketLoopback
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsInboundTransPacketLoopback(__int64 a1, __int64 a2)
{
  return (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 152LL) & 1) != 0;
}

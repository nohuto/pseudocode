/*
 * XREFs of IPSecPacketClearContextRcvPass1 @ 0x1401998A8
 * Callers:
 *     IPSecClearPacketInboundTunnelPass1 @ 0x14026E404 (IPSecClearPacketInboundTunnelPass1.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026E57C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x400000u;
  return result;
}

/*
 * XREFs of IPSecPacketClearContextSendPass2 @ 0x1401998C4
 * Callers:
 *     IPSecClearTunnelSendInjectionContext @ 0x14026E41C (IPSecClearTunnelSendInjectionContext.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextSendPass2(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x200000u;
  return result;
}

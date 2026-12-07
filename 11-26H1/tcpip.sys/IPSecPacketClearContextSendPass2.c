/*
 * XREFs of IPSecPacketClearContextSendPass2
 * Callers:
 *     IPSecClearTunnelSendInjectionContext
 * Callees:
 *     IpSecGetSecurityContext
 */

_DWORD *__fastcall IPSecPacketClearContextSendPass2(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x200000u;
  return result;
}

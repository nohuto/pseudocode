/*
 * XREFs of IPSecPacketSetContextRcvPass1 @ 0x1C016FA28
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C01F6E8C (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketSetContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x400000u;
  return result;
}

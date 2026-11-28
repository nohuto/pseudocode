/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C0170140
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C01F6E8C (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}

/*
 * XREFs of IPSecIsInboundPacketPadVerificationBypass @ 0x140280B24
 * Callers:
 *     IPsecGetEspTrailerFromNblInfo @ 0x140280AE4 (IPsecGetEspTrailerFromNblInfo.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 */

__int64 __fastcall IPSecIsInboundPacketPadVerificationBypass(__int64 a1)
{
  return *(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000;
}

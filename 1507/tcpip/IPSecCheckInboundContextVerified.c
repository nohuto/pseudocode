/*
 * XREFs of IPSecCheckInboundContextVerified @ 0x1C0203B28
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0007020 (IpSecTlPacketsInProcessing.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0172B00 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextVerified(_BYTE *a1)
{
  return (*a1 & 0x30) != 0;
}

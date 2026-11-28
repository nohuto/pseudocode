/*
 * XREFs of IPSecCheckInboundContextTransportVerified @ 0x1400D7400
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1400D6F80 (IpSecTlPacketsInProcessing.c)
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x14027CCC0 (IPSecDoesReceivePacketNeedTransportClassification.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextTransportVerified(_DWORD *a1)
{
  return a1 && (*a1 & 0x10) != 0;
}

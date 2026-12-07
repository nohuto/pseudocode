/*
 * XREFs of IPSecCheckInboundContextTransportVerified
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecCheckInboundContextTransportVerified(_DWORD *a1)
{
  return a1 && (*a1 & 0x10) != 0;
}

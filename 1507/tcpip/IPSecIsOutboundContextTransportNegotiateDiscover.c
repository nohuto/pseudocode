/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C017492C
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C01F6A78 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecHandleSALookupFailure @ 0x1C01F7858 (IPsecHandleSALookupFailure.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01FC038 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}

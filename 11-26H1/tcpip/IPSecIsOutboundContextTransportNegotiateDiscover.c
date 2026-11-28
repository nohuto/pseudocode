/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x140120DBC
 * Callers:
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x140268ABC (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1402785EC (IPSecProcessSendOnEndpointAndSas.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}

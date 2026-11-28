/*
 * XREFs of IPSecIsInboundContextNonRasTunnel @ 0x14026EF84
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1401996C8 (IPSecInitiateTunnelKeying.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsInboundContextNonRasTunnel(_DWORD *a1)
{
  return (*a1 & 0x44000000) != 0;
}

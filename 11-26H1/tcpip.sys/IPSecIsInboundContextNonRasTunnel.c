/*
 * XREFs of IPSecIsInboundContextNonRasTunnel
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecInitiateTunnelKeying
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsInboundContextNonRasTunnel(_DWORD *a1)
{
  return (*a1 & 0x44000000) != 0;
}

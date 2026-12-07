/*
 * XREFs of IPSecSetOutboundContextSiteToSiteTunnel
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextSiteToSiteTunnel(_DWORD *a1)
{
  *a1 |= 0x4000000u;
}

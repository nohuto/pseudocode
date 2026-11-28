/*
 * XREFs of IPSecSetOutboundContextSiteToSiteTunnel @ 0x14019E894
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextSiteToSiteTunnel(_DWORD *a1)
{
  *a1 |= 0x4000000u;
}

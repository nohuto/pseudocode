/*
 * XREFs of IPSecSetTunnelModeSaOnOutboundContext
 * Callers:
 *     IpSecFwPacketsProcessing
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetTunnelModeSaOnOutboundContext(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 616) = a1;
}

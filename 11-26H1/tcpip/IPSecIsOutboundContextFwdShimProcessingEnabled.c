/*
 * XREFs of IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x14026EFBC
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdShimProcessingEnabled(_DWORD *a1)
{
  return *a1 & 0x800;
}

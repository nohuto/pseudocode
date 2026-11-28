/*
 * XREFs of IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C0203F5C
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C0170160 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdShimProcessingEnabled(_DWORD *a1)
{
  return *a1 & 0x800;
}

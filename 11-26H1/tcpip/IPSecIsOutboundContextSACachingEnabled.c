/*
 * XREFs of IPSecIsOutboundContextSACachingEnabled @ 0x14026EF9C
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 *     IPsecFwAddFlowContext @ 0x140199A60 (IPsecFwAddFlowContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextSACachingEnabled(_DWORD *a1)
{
  return *a1 & 0x2000000;
}

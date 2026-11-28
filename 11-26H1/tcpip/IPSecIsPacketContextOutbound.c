/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x1402817B4
 * Callers:
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppInspectLocalPacketsOut @ 0x140077160 (IppInspectLocalPacketsOut.c)
 *     IPSecCleanupPacketState @ 0x1400DD340 (IPSecCleanupPacketState.c)
 *     IPsecPacketStateClone @ 0x1400E0E00 (IPsecPacketStateClone.c)
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1401994F8 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     IPsecFwAddFlowContext @ 0x140199A60 (IPsecFwAddFlowContext.c)
 *     IdpCalloutClassifyV4 @ 0x140287690 (IdpCalloutClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x140288A00 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}

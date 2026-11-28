/*
 * XREFs of ReferenceRemove @ 0x14011616C
 * Callers:
 *     IPSecDeRefOffloadParams @ 0x1402689F4 (IPSecDeRefOffloadParams.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x14026CCA4 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecPlumbHw @ 0x140271A00 (IPSecPlumbHw.c)
 *     IPSecClearNatShimContext @ 0x140276AF0 (IPSecClearNatShimContext.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x14027AE54 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1402811A4 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecDerefNsConnEntry @ 0x140281CAC (IPSecDerefNsConnEntry.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReferenceRemove(__int64 a1, volatile signed __int32 *a2)
{
  return (unsigned int)_InterlockedDecrement(a2);
}

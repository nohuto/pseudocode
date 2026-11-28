/*
 * XREFs of ReferenceAdd @ 0x14011D06C
 * Callers:
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x14026D0FC (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x140277750 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPsecPacketStateCloneInbound @ 0x140278A30 (IPsecPacketStateCloneInbound.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecRefNsConnEntry @ 0x140282060 (IPSecRefNsConnEntry.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}

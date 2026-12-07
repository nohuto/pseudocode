/*
 * XREFs of ReferenceAdd
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecNsProcessInboundSecurePacketCommon
 *     IPsecPacketStateCloneInbound
 *     IPSecPlumbSa
 *     IPSecRefNsConnEntry
 *     IPSecRefNsConnEntryAleOwnership
 *     IPSecRefSa
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}

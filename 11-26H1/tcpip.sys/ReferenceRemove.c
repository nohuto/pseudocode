/*
 * XREFs of ReferenceRemove
 * Callers:
 *     IPSecClearNatShimContext
 *     IPSecDerefNsConnEntry
 *     IPSecDerefNsConnEntryAleOwnership
 *     IPSecDeRefOffloadParams
 *     IPSecDeRefSa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecPlumbHw
 *     IPSecPlumbSa
 *     IPSecTranslateOutboundSecurePacketList
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4
 * Callees:
 *     <none>
 */

__int64 __fastcall ReferenceRemove(__int64 a1, volatile signed __int32 *a2)
{
  return (unsigned int)_InterlockedDecrement(a2);
}

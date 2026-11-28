/*
 * XREFs of WfpGetNetBufferListCorrelationGuid @ 0x140114878
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x14027A534 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpGetNetBufferListCorrelationGuid(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  *a2 = (unsigned __int64)result;
  return result;
}

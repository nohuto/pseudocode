/*
 * XREFs of WfpGetNetBufferListCorrelationGuid
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecDoCommonPerPacketInitOutboundProcessing
 *     IPsecHandleSALookupFailure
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

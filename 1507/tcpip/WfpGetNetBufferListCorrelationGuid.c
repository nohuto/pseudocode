/*
 * XREFs of WfpGetNetBufferListCorrelationGuid @ 0x1C00B50A4
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01F5408 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01F5664 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C01F7858 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     NetTrcGetNetBufferListCorrelationGuid @ 0x1C00B5060 (NetTrcGetNetBufferListCorrelationGuid.c)
 */

_OWORD *__fastcall WfpGetNetBufferListCorrelationGuid(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  result = (_OWORD *)NetTrcGetNetBufferListCorrelationGuid((__int64)v4, a1);
  *a2 = *result;
  return result;
}

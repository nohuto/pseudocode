/*
 * XREFs of PplFreeToLookasideListProcessor
 * Callers:
 *     IpNlpLeavePath
 *     IppCleanupForwardPathPrimitive
 *     IppDereferencePathPrimitive
 *     IppEvaluateSortInformation
 *     IppFreePacket
 *     TcpCompleteTcbSend
 *     TcpFlushTcbDelivery
 *     TcpPushRequestReceive
 *     TcpSatisfyReceiveRequests
 *     TcpTcbReceive
 *     UdpDeleteMessageIndication
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

void __fastcall PplFreeToLookasideListProcessor(__int64 a1, void *a2, int a3)
{
  unsigned __int64 v4; // r8
  _LOOKASIDE_LIST_EX *v5; // rbx

  v4 = (unsigned __int64)(unsigned int)(a3 + 1) << 7;
  v5 = (_LOOKASIDE_LIST_EX *)(a1 + (v4 | 0x40));
  if ( !*(_BYTE *)(v4 + a1 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, a1 + (v4 | 0x40));
  }
  ExFreeToLookasideListEx(v5, a2);
}

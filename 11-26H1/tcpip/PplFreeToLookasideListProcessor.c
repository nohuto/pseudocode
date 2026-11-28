/*
 * XREFs of PplFreeToLookasideListProcessor @ 0x140014DC0
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpSatisfyReceiveRequests @ 0x14002D610 (TcpSatisfyReceiveRequests.c)
 *     TcpCompleteTcbSend @ 0x14004F3E0 (TcpCompleteTcbSend.c)
 *     IppDereferencePathPrimitive @ 0x140059550 (IppDereferencePathPrimitive.c)
 *     IppEvaluateSortInformation @ 0x14005ADF0 (IppEvaluateSortInformation.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     IpNlpLeavePath @ 0x14006D730 (IpNlpLeavePath.c)
 *     TcpFlushTcbDelivery @ 0x1400C318C (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1400E07BC (TcpPushRequestReceive.c)
 *     UdpDeleteMessageIndication @ 0x1400EF240 (UdpDeleteMessageIndication.c)
 *     IppCleanupForwardPathPrimitive @ 0x140120B58 (IppCleanupForwardPathPrimitive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 */

void __fastcall PplFreeToLookasideListProcessor(__int64 a1, void *a2, int a3)
{
  unsigned __int64 v4; // r8
  struct _LOOKASIDE_LIST_EX *v5; // rbx

  v4 = (unsigned __int64)(unsigned int)(a3 + 1) << 7;
  v5 = (struct _LOOKASIDE_LIST_EX *)(a1 + (v4 | 0x40));
  if ( !*(_BYTE *)(v4 + a1 + 176) )
    PplpLazyInitializeLookasideList(a1, a1 + (v4 | 0x40));
  ExFreeToLookasideListEx(v5, a2);
}

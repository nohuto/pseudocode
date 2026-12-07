/*
 * XREFs of LogIcmpReceiveDrop
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv4pHandleEchoReplyAndError
 *     Icmpv4pHandleError
 *     Icmpv4ReceiveControlMessage
 *     Icmpv4ReceiveDatagrams
 *     Icmpv6pHandleEchoReplyAndError
 *     Icmpv6pHandleEchoRequest
 *     Icmpv6pHandleError
 *     Icmpv6ReceiveControlMessage
 *     Icmpv6ReceiveDatagrams
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleRedirect
 *     Ipv4pHandleTimestampRequest
 *     Ipv6pHandleMldQuery
 *     Ipv6pHandleMldReport
 *     Ipv6pHandleNeighborAdvertisement
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 * Callees:
 *     LogEtwIcmpDrop
 *     LogIcmpPktmonDrop
 */

void __fastcall LogIcmpReceiveDrop(__int64 a1, char a2, char a3, int a4, char a5, __int64 *a6, int a7, int a8)
{
  _DWORD *v12; // r15
  int *v13; // rax
  int v14; // r10d

  v12 = *(_DWORD **)(a6[28] + 8);
  v13 = (int *)a6[25];
  if ( v13 )
  {
    v14 = *v13;
  }
  else
  {
    LOBYTE(v14) = 0;
  }
  LogEtwIcmpDrop(a1, 1, a2, a3, a4, a5, v14, a6[33], **(_QWORD **)(a6[27] + 16), *(_QWORD *)(a6[28] + 8));
  if ( byte_140231D10 )
  {
    LogIcmpPktmonDrop(a1, v12, 1LL, a6[1], a2, a3, a6[33], **(void ***)(a6[27] + 16), a4, a7, a8);
  }
}

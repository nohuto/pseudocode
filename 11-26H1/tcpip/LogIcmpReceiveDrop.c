/*
 * XREFs of LogIcmpReceiveDrop @ 0x140024E78
 * Callers:
 *     Ipv6pHandleNeighborAdvertisement @ 0x140023280 (Ipv6pHandleNeighborAdvertisement.c)
 *     Icmpv4pHandleError @ 0x140025CB0 (Icmpv4pHandleError.c)
 *     Ipv4pHandleRedirect @ 0x14008264C (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleMldReport @ 0x140087BE8 (Ipv6pHandleMldReport.c)
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv6pHandleError @ 0x1400B2980 (Icmpv6pHandleError.c)
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1400F8D3C (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv4ReceiveControlMessage @ 0x1400F9100 (Icmpv4ReceiveControlMessage.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400F95E8 (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400FA0B8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pHandleMldQuery @ 0x14011F968 (Ipv6pHandleMldQuery.c)
 *     Icmpv6ReceiveControlMessage @ 0x1401349D0 (Icmpv6ReceiveControlMessage.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140158698 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401A32C8 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1401A35EC (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1401A3930 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv6pHandleRedirect @ 0x1401A696C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     LogIcmpPktmonDrop @ 0x140022F6C (LogIcmpPktmonDrop.c)
 *     LogEtwIcmpDrop @ 0x140023E64 (LogEtwIcmpDrop.c)
 */

void __fastcall LogIcmpReceiveDrop(__int64 a1, char a2, char a3, unsigned int a4, char a5, __int64 *a6, int a7, int a8)
{
  _DWORD *v12; // r15
  int *v13; // rax
  int v14; // r10d

  v12 = *(_DWORD **)(a6[28] + 8);
  v13 = (int *)a6[25];
  if ( v13 )
    v14 = *v13;
  else
    LOBYTE(v14) = 0;
  LogEtwIcmpDrop(a1, 1, a2, a3, a4, a5, v14, a6[33], **(_QWORD **)(a6[27] + 16), *(_QWORD *)(a6[28] + 8));
  if ( byte_140231D10 )
    LogIcmpPktmonDrop(a1, v12, 1LL, a6[1], a2, a3, a6[33], **(void ***)(a6[27] + 16), a4, a7, a8);
}

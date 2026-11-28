/*
 * XREFs of InetGetPktMonContext @ 0x14000555C
 * Callers:
 *     RawReceiveDatagrams @ 0x1400050D0 (RawReceiveDatagrams.c)
 *     RawLogPacketDiscard @ 0x1400064DC (RawLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140007C20 (UdpBeginDelivery.c)
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     TcpValidateReceive @ 0x140009AD0 (TcpValidateReceive.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 * Callees:
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetGetPktMonContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 (*v4)(); // rax
  __int64 InterfaceByRequest; // rax
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 40);
  v8 = 0LL;
  v7 = v2;
  v3 = *(_QWORD *)(a1 + 48);
  v10 = 0LL;
  v9 = a2;
  v4 = *(__int64 (**)())(v3 + 320);
  if ( v4 != IpNlpGetPktMonContext )
    return ((__int64 (__fastcall *)(__int64 *))v4)(&v7);
  InterfaceByRequest = IppFindInterfaceByRequest(&v7);
  return (InterfaceByRequest + 1024) & -(__int64)(InterfaceByRequest != 0);
}

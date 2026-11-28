/*
 * XREFs of InetReleasePktMonContext @ 0x1401152BC
 * Callers:
 *     RawReceiveDatagrams @ 0x1400050D0 (RawReceiveDatagrams.c)
 *     RawLogPacketDiscard @ 0x1400064DC (RawLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140007C20 (UdpBeginDelivery.c)
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     TcpValidateReceive @ 0x140009AD0 (TcpValidateReceive.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall InetReleasePktMonContext(__int64 a1, void *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(); // rax
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h]
  void *v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  v4 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v5 = 0LL;
  v7 = 0LL;
  v6 = a2;
  v3 = *(__int64 (__fastcall **)())(v2 + 344);
  if ( v3 == IpNlpReleasePktMonContext )
    IppDereferenceInterface(a2);
  else
    ((void (__fastcall *)(__int64 *))v3)(&v4);
}

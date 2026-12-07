/*
 * XREFs of InetReleasePktMonContext
 * Callers:
 *     RawLogPacketDiscard
 *     RawReceiveDatagrams
 *     TcpLogPacketDiscard
 *     TcpTcbReceive
 *     TcpValidateReceive
 *     UdpBeginDelivery
 *     UdpLogPacketDiscard
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceInterface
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
  {
    IppDereferenceInterface(a2);
  }
  else
  {
    ((void (__fastcall *)(__int64 *))v3)(&v4);
  }
}

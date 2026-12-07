/*
 * XREFs of InetGetPktMonContext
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
 *     IppFindInterfaceByRequest
 */

__int64 __fastcall InetGetPktMonContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64); // rax
  volatile signed __int64 *InterfaceByRequest; // rax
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
  v4 = *(__int64 (__fastcall **)(__int64))(v3 + 320);
  if ( v4 != IpNlpGetPktMonContext )
  {
    return v4((__int64)&v7);
  }
  InterfaceByRequest = IppFindInterfaceByRequest((__int64)&v7);
  return (unsigned __int64)(InterfaceByRequest + 128) & -(__int64)(InterfaceByRequest != 0LL);
}

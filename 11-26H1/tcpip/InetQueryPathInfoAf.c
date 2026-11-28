/*
 * XREFs of InetQueryPathInfoAf @ 0x14003ABA0
 * Callers:
 *     UdpGetSockOptEndpoint @ 0x14009FC14 (UdpGetSockOptEndpoint.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpGetSockOptTcb @ 0x1400C4C2C (TcpGetSockOptTcb.c)
 *     RawGetSockOptEndpoint @ 0x1400E37D0 (RawGetSockOptEndpoint.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x140163E00 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetQueryPathInfoAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(_QWORD *); // rax
  __int64 result; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]

  v5 = *(_QWORD *)(a1 + 48);
  v9 = 0LL;
  v8[0] = a2;
  v8[2] = a4;
  v8[1] = a3;
  v6 = *(__int64 (__fastcall **)(_QWORD *))(v5 + 80);
  if ( (char *)v6 == (char *)IpNlpQueryPathInformation )
    result = IpNlpQueryPathInformation(v8);
  else
    result = v6(v8);
  if ( (int)result >= 0 )
  {
    if ( a5 )
      *a5 = v9;
  }
  return result;
}

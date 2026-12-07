/*
 * XREFs of InetQuerySessionInformationAf
 * Callers:
 *     InetGetSockOptSs
 *     TcpGetSockOptTcb
 *     TcpSetSockOptTcb
 * Callees:
 *     _guard_dispatch_icall
 *     IpNlpQuerySessionInfo
 */

__int64 __fastcall InetQuerySessionInformationAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        _QWORD *a8)
{
  __int64 (__fastcall *v8)(__int64); // rax
  __int64 result; // rax
  _QWORD v10[4]; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+44h] [rbp-24h]
  __int64 v13; // [rsp+48h] [rbp-20h]
  unsigned int v14; // [rsp+50h] [rbp-18h]
  int v15; // [rsp+54h] [rbp-14h]

  v10[2] = 0LL;
  v15 = 0;
  v10[0] = *(_QWORD *)(a1 + 40);
  v10[3] = a2;
  v10[1] = a3;
  v11 = a4;
  v12 = a5;
  v13 = a6;
  v14 = a7;
  v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 248LL);
  if ( v8 == IpNlpQuerySessionInfo )
  {
    result = IpNlpQuerySessionInfo((__int64)v10);
  }
  else
  {
    result = v8((__int64)v10);
  }
  *a8 = v14;
  return result;
}

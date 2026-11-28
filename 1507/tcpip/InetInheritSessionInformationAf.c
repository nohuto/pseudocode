/*
 * XREFs of InetInheritSessionInformationAf @ 0x1C0072B4C
 * Callers:
 *     InetInitializeSs @ 0x1C0022B40 (InetInitializeSs.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0030E64 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011F190 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInheritSessionInformationAf(__int64 a1, __int64 a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v6; // rax
  __int64 result; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-10h]

  v8[0] = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD *)(a1 + 48);
  v8[1] = a2;
  result = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 304))(v8);
  if ( (int)result < 0 )
  {
    *a3 = 0LL;
    if ( a4 )
      *a4 = 0;
  }
  else
  {
    *a3 = v8[2];
    if ( a4 )
      *a4 = v9;
  }
  return result;
}

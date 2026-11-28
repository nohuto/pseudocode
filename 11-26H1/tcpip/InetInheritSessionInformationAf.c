/*
 * XREFs of InetInheritSessionInformationAf @ 0x1400BD330
 * Callers:
 *     InetInitializeSs @ 0x1400BC820 (InetInitializeSs.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 * Callees:
 *     IpNlpInheritSessionInfo @ 0x1400BD3C0 (IpNlpInheritSessionInfo.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetInheritSessionInformationAf(__int64 a1, __int64 a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v5; // rax
  __int64 (__fastcall *v7)(_QWORD *); // rax
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]

  v9[0] = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(a1 + 48);
  v9[1] = a2;
  v10 = 0LL;
  v7 = *(__int64 (__fastcall **)(_QWORD *))(v5 + 272);
  if ( (char *)v7 == (char *)IpNlpInheritSessionInfo )
    result = IpNlpInheritSessionInfo(v9);
  else
    result = v7(v9);
  if ( (int)result < 0 )
  {
    *a3 = 0LL;
    if ( a4 )
      *a4 = 0;
  }
  else
  {
    *a3 = v10;
    if ( a4 )
      *a4 = BYTE8(v10);
  }
  return result;
}

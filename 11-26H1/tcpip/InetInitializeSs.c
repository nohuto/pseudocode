/*
 * XREFs of InetInitializeSs @ 0x1400BC820
 * Callers:
 *     RawCreateEndpoint @ 0x140123EB0 (RawCreateEndpoint.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     InetInheritSessionInformationAf @ 0x1400BD330 (InetInheritSessionInformationAf.c)
 *     IpNlpInheritSessionInfo @ 0x1400BD3C0 (IpNlpInheritSessionInfo.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetInitializeSs(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *); // rax
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int128 v14; // [rsp+30h] [rbp-18h]

  if ( a3 )
  {
    *(_DWORD *)(a1 + 8) = *((_DWORD *)a3 + 2);
    v12 = *(_QWORD *)(a2 + 40);
    v13 = *a3;
    v6 = *(_QWORD *)(a2 + 48);
    v14 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64 *))(v6 + 272);
    if ( (char *)v7 == (char *)IpNlpInheritSessionInfo )
      v8 = IpNlpInheritSessionInfo(&v12);
    else
      v8 = v7(&v12);
    v9 = v8;
    v10 = 0LL;
    if ( v9 >= 0 )
      v10 = v14;
    *(_QWORD *)a1 = v10;
    result = a3[3];
    if ( result )
    {
      *(_QWORD *)(a1 + 24) = result;
      v11 = *(_QWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 32) = *((_DWORD *)a3 + 8);
      CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 16), 1);
      return InetInheritSessionInformationAf(*(_QWORD *)(a1 + 24), a3[2], a1 + 16, 0LL, v12, v13);
    }
  }
  else
  {
    *(_OWORD *)a1 = 0LL;
    result = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}

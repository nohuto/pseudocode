/*
 * XREFs of InetInitializeSs
 * Callers:
 *     RawCreateEndpoint
 *     TcpCreateListener
 * Callees:
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     InetInheritSessionInformationAf
 *     IpNlpInheritSessionInfo
 */

__int64 __fastcall InetInitializeSs(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *); // rax
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v13; // [rsp+30h] [rbp-18h]

  if ( a3 )
  {
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a3 + 8);
    v12[0] = *(_QWORD *)(a2 + 40);
    v12[1] = *(_QWORD *)a3;
    v6 = *(_QWORD *)(a2 + 48);
    v13 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64 *))(v6 + 272);
    if ( v7 == IpNlpInheritSessionInfo )
    {
      v8 = IpNlpInheritSessionInfo(v12);
    }
    else
    {
      v8 = v7(v12);
    }
    v9 = v8;
    v10 = 0LL;
    if ( v9 >= 0 )
    {
      v10 = v13;
    }
    *(_QWORD *)a1 = v10;
    result = *(_QWORD *)(a3 + 24);
    if ( result )
    {
      *(_QWORD *)(a1 + 24) = result;
      v11 = *(_QWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 32) = *(_DWORD *)(a3 + 32);
      CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 16), 1);
      return InetInheritSessionInformationAf(*(_QWORD *)(a1 + 24), *(_QWORD *)(a3 + 16), (_QWORD *)(a1 + 16), 0LL);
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

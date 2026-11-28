/*
 * XREFs of RawIoControlEndpoint @ 0x140084EF8
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1400E3D30 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     RawBindEndpoint @ 0x1400046C4 (RawBindEndpoint.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     InetValidateIoctlRequestAsAddress @ 0x140084E70 (InetValidateIoctlRequestAsAddress.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     RawSetDestinationEndpoint @ 0x14016E278 (RawSetDestinationEndpoint.c)
 */

__int64 __fastcall RawIoControlEndpoint(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned __int64 v5; // rdx
  char v6; // r8
  unsigned __int16 v7; // r10
  __int64 v8; // rax
  __int64 *v9; // rax
  void *v10; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v11; // eax
  int v12; // ebx
  __int128 *v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // rax
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r9
  char v22; // [rsp+20h] [rbp-38h]
  KIRQL v23; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 != 16 )
  {
    if ( v2 == 8 )
    {
      v12 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 0);
      if ( v12 < 0 )
        return (unsigned int)v12;
      v14 = *(__int128 **)(a2 + 32);
      v15 = *(_QWORD *)(a2 + 8);
      v16 = *(_QWORD *)a2;
      *(_QWORD *)(a2 + 72) = 0LL;
      return (unsigned int)RawBindEndpoint(a1, v16, v15, v14);
    }
    else
    {
      if ( v2 == 28 )
      {
        v12 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
        if ( v12 < 0 )
          return (unsigned int)v12;
        v22 = 1;
      }
      else
      {
        if ( v2 != 40 )
          return (unsigned int)-1073741822;
        v12 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
        if ( v12 < 0 )
          return (unsigned int)v12;
        v22 = 0;
      }
      v21 = *(_QWORD *)(a2 + 32);
      *(_QWORD *)(a2 + 72) = 0LL;
      return (unsigned int)RawSetDestinationEndpoint(v20, v19, a1, v21, v22);
    }
  }
  v23 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, &v23);
  if ( (*(_DWORD *)(a1 + 24) & 1) == 0 )
  {
    v12 = -1073741255;
    goto LABEL_10;
  }
  v5 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
  if ( *(_QWORD *)(a2 + 56) < v5 )
  {
    v12 = -1073741789;
    goto LABEL_10;
  }
  v8 = *(_QWORD *)(a1 + 112);
  if ( !v8 )
  {
    v9 = *(__int64 **)(a1 + 208);
    if ( !v9 )
    {
      v10 = (void *)&in6addr_any;
      if ( v7 != 23 )
        v10 = (void *)&in4addr_any;
      v11 = scopeid_unspecified.0;
      goto LABEL_9;
    }
    v8 = *v9;
  }
  v18 = *(_QWORD *)(v8 + 16);
  v10 = *(void **)v18;
  v11 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v18 + 8);
LABEL_9:
  LOBYTE(v5) = (v6 & 0x10) != 0;
  ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int16))InetSetSockAddr)(
    v7,
    v5,
    *(_QWORD *)(a2 + 48),
    (_DWORD)v10,
    v11,
    0);
  v5 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
  v12 = 0;
  *(_QWORD *)(a2 + 72) = v5;
LABEL_10:
  LOBYTE(v5) = v23;
  RtlReleaseReadLock(a1, v5);
  return (unsigned int)v12;
}

/*
 * XREFs of Ipv6pAddressInterface @ 0x1C0081D00
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C003A8D4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0082074 (Ipv6pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00821F0 (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0082484 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     IppUpdateUnicastRoute @ 0x1C0083028 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppSetAllLocalAddressParameters @ 0x1C008AC00 (IppSetAllLocalAddressParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0161060 (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C01620C8 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 *a1)
{
  unsigned int v2; // r15d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r13
  char v6; // di
  int started; // edi
  int v8; // r8d
  int LocalAddress; // r15d
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r10
  int v14; // [rsp+60h] [rbp-79h]
  int v15; // [rsp+60h] [rbp-79h]
  int v16; // [rsp+60h] [rbp-79h]
  __int64 v17; // [rsp+70h] [rbp-69h] BYREF
  __int64 v18; // [rsp+78h] [rbp-61h] BYREF
  __int64 v19; // [rsp+80h] [rbp-59h] BYREF
  _QWORD v20[7]; // [rsp+88h] [rbp-51h] BYREF
  _QWORD v21[3]; // [rsp+C0h] [rbp-19h] BYREF
  int v22; // [rsp+D8h] [rbp-1h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp+7h] BYREF
  unsigned int v24; // [rsp+140h] [rbp+67h] BYREF
  __int64 v25; // [rsp+148h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+150h] [rbp+77h] BYREF
  __int64 v27; // [rsp+158h] [rbp+7Fh] BYREF

  v2 = 0;
  v3 = *a1;
  v4 = a1[5];
  v5 = *(_QWORD *)(v3 + 120);
  if ( *(_DWORD *)(v4 + 20) == 24 )
  {
    v6 = 1;
    *(_DWORD *)(v3 + 12) = *((_DWORD *)a1 + 2);
  }
  else
  {
    v6 = 0;
    if ( (*(_DWORD *)(v4 + 40) & 2) != 0 )
    {
      LocalAddress = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( LocalAddress < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV6_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
            *((_DWORD *)a1 + 2),
            (__int64)&in6addr_allnodesonlink);
        }
        return (unsigned int)LocalAddress;
      }
      v2 = 0;
    }
  }
  RtlAcquireWriteLock((__int64)(a1 + 47), &LockHandle);
  if ( v6 )
  {
    LocalAddress = IppFindOrCreateLocalAddress(
                     *(_QWORD *)(*a1 + 120),
                     (unsigned int)&in6addr_loopback,
                     1,
                     (_DWORD)a1,
                     34,
                     -1,
                     -1,
                     128,
                     1,
                     0LL,
                     0,
                     0LL,
                     (__int64)&v17);
    if ( LocalAddress >= 0 )
    {
      IppDereferenceLocalAddress(v17);
      v2 = 0;
      goto LABEL_5;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16,
        (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
        *((_DWORD *)a1 + 2),
        (__int64)&in6addr_loopback);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)LocalAddress;
  }
  started = IppStartLinkLocalAddressConfiguration(a1);
  if ( started < 0 )
  {
LABEL_30:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
LABEL_5:
  if ( (a1[49] & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64 *))(v5 + 152))(a1);
    if ( started < 0 )
      goto LABEL_30;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v8 = Ipv6pConfigureIscsiInterface(a1);
  if ( v8 < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      &WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
      *((unsigned int *)a1 + 2),
      v8);
  }
  LOBYTE(v14) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 10LL, &v25, 24, &v27, 28, 0LL, 0, 0LL, 0, &v24, v14) >= 0 )
  {
    memset(v20, 0, sizeof(v20));
    v19 = *(_QWORD *)(v5 + 20360);
    LODWORD(v20[2]) = 24;
    LODWORD(v20[4]) = 28;
    LODWORD(v20[5]) = 2;
    if ( v24 )
    {
      do
      {
        v17 = 3LL * v2;
        if ( *(_QWORD *)(v25 + 24LL * v2) == a1[2] )
        {
          v20[1] = v25 + 24LL * v2;
          v20[3] = v27 + 28LL * v2;
          if ( (int)IppSetAllLocalAddressParameters(&v19, 1LL) < 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              18,
              (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
              *((_DWORD *)a1 + 2),
              v25 + 8 * (v17 + 1));
          }
        }
        ++v2;
      }
      while ( v2 < v24 );
    }
    NsiFreeTable(v25, v27, 0LL, 0LL);
    v2 = 0;
  }
  LOBYTE(v15) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 8LL, &v25, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v24, v15) >= 0 )
  {
    memset(v20, 0, sizeof(v20));
    v19 = *(_QWORD *)(v5 + 20360);
    LODWORD(v20[2]) = 24;
    LODWORD(v20[5]) = 2;
    if ( v24 )
    {
      do
      {
        v17 = 3LL * v2;
        if ( *(_QWORD *)(v25 + 24LL * v2) == a1[2] )
        {
          v20[1] = v25 + 24LL * v2;
          if ( (int)IppSetAllLocalAddressParameters(&v19, 2LL) < 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
              *((_DWORD *)a1 + 2),
              v25 + 8 * (v17 + 1));
          }
        }
        ++v2;
      }
      while ( v2 < v24 );
    }
    NsiFreeTable(v25, 0LL, 0LL, 0LL);
    v2 = 0;
  }
  LOBYTE(v16) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 16LL, &v26, 72, &v18, 28, 0LL, 0, 0LL, 0, &v24, v16) >= 0 )
  {
    if ( v24 )
    {
      do
      {
        if ( *(_QWORD *)(v26 + 72LL * v2 + 40) == a1[2]
          && IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v26 + 56 + 72LL * v2))
          && (int)IppUpdateUnicastRoute(
                    2,
                    (_DWORD)a1,
                    0,
                    v11 + 4 + 72 * v2,
                    *(_BYTE *)(v11 + 72LL * v2 + 20),
                    v11 + 22 + 72LL * v2,
                    *(_BYTE *)(v11 + 72LL * v2 + 38),
                    0,
                    v18 + 28 * v12,
                    v13) < 0
          && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV6_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
            *((_DWORD *)a1 + 2),
            v26 + 4 + 72LL * v2);
        }
        ++v2;
      }
      while ( v2 < v24 );
    }
    NsiFreeTable(v26, v18, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(a1[5] + 40) & 2) != 0 )
  {
    v21[0] = -1LL;
    v21[1] = -1LL;
    v22 = -1;
    v21[2] = 0xFFFFFFFF00000002uLL;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (_DWORD)a1,
                0,
                (unsigned int)&in6addr_multicastprefix,
                8,
                0LL,
                0,
                1,
                (__int64)v21,
                0LL) < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
        *((_DWORD *)a1 + 2),
        (__int64)&in6addr_multicastprefix);
    }
  }
  return 0LL;
}

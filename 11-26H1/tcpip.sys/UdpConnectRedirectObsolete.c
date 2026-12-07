/*
 * XREFs of UdpConnectRedirectObsolete
 * Callers:
 *     UdpConnectRedirect
 * Callees:
 *     __security_check_cookie
 *     CreateUdpConnectRedirectCallbackContext
 *     IN6_IS_ADDR_V4MAPPED
 *     INETADDR_SETSOCKADDR
 *     InetInspectConnectRequest
 *     memmove
 *     memset
 *     RtlAcquireWriteLock
 *     UdpConnectRedirectCallback
 *     UdpSetDestinationEndpoint
 */

__int64 __fastcall UdpConnectRedirectObsolete(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned int UdpConnectRedirectCallbackContext; // ecx
  int v7; // ecx
  size_t v8; // r8
  __int64 v9; // r8
  unsigned int *v10; // rdi
  USHORT port; // dx
  __int64 v13; // [rsp+38h] [rbp-C8h]
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  SOCKADDR b[8]; // [rsp+80h] [rbp-80h] BYREF
  sockaddr a[8]; // [rsp+100h] [rbp+0h] BYREF

  memset(a, 0, sizeof(a));
  v16 = 0LL;
  LOBYTE(v14) = 0;
  memset(b, 0, sizeof(b));
  v4 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_QWORD *)v15 = 0LL;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)a2, (SOCKADDR *)v4, 1);
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20) != 0 && *(_WORD *)v4 == 23 )
  {
    if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 8)) )
    {
      return (unsigned int)-1073741305;
    }
    v7 = *(_DWORD *)(v5 + 20);
    *(_WORD *)b[0].sa_data = *(_WORD *)(v5 + 2);
    *(_QWORD *)&b[0].sa_data[6] = 0LL;
    b[0].sa_family = 2;
    *(_DWORD *)&b[0].sa_data[2] = v7;
  }
  else
  {
    v8 = 28LL;
    if ( *(_WORD *)v4 != 23 )
    {
      v8 = 16LL;
    }
    memmove(b, (const void *)v4, v8);
  }
  RtlAcquireWriteLock(a2, &LockHandle);
  v9 = *(_QWORD *)(a2 + 104);
  v10 = *(unsigned int **)(a2 + 72);
  port = *(_WORD *)(a2 + 168);
  if ( v9 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(a2 + 112) + 24LL),
      a,
      **(const void ***)(v9 + 16),
      *(SCOPE_ID *)(*(_QWORD *)(v9 + 16) + 8LL),
      port);
  }
  else
  {
    a[0].sa_family = b[0].sa_family;
    *(_WORD *)a[0].sa_data = port;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UdpConnectRedirectCallbackContext = CreateUdpConnectRedirectCallbackContext((__int64)v15, a1, a2);
  if ( !UdpConnectRedirectCallbackContext )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    UdpConnectRedirectCallbackContext = InetInspectConnectRequest(
                                          a2,
                                          (__int64)UdpConnectRedirectCallback,
                                          *(__int64 *)v15,
                                          17,
                                          v10,
                                          a,
                                          b,
                                          v13,
                                          &v16,
                                          &v14);
    if ( UdpConnectRedirectCallbackContext != 259 )
    {
      UdpConnectRedirectCallback(*(__int64 *)v15, UdpConnectRedirectCallbackContext, v14, (__int64)a, b);
      return 259;
    }
  }
  return UdpConnectRedirectCallbackContext;
}

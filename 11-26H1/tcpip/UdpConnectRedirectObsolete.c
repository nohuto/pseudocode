/*
 * XREFs of UdpConnectRedirectObsolete @ 0x14016C4FC
 * Callers:
 *     UdpConnectRedirect @ 0x14009FFC0 (UdpConnectRedirect.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     InetInspectConnectRequest @ 0x1400A5DC0 (InetInspectConnectRequest.c)
 *     UdpConnectRedirectCallback @ 0x1400B0290 (UdpConnectRedirectCallback.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x140141720 (CreateUdpConnectRedirectCallbackContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall UdpConnectRedirectObsolete(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned int UdpConnectRedirectCallbackContext; // ecx
  int v7; // ecx
  size_t v8; // r8
  __int64 v9; // r8
  KSPIN_LOCK *v10; // rdi
  __int16 v11; // dx
  __int64 v12; // r8
  __int64 v14; // [rsp+38h] [rbp-C8h]
  _BYTE v15[8]; // [rsp+50h] [rbp-B0h] BYREF
  void **v16; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v19[16]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v20[64]; // [rsp+100h] [rbp+0h] BYREF

  memset(v20, 0, sizeof(v20));
  v17 = 0LL;
  v15[0] = 0;
  memset(v19, 0, sizeof(v19));
  v4 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v16 = 0LL;
  if ( !*(_QWORD *)(a1 + 40) )
    return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)a2, (__int16 *)v4, 1);
  if ( (*(_DWORD *)(a2 + 24) & 0x20) != 0 && *(_WORD *)v4 == 23 )
  {
    if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 8)) )
      return (unsigned int)-1073741305;
    v7 = *(_DWORD *)(v5 + 20);
    WORD1(v19[0]) = *(_WORD *)(v5 + 2);
    v19[1] = 0LL;
    LOWORD(v19[0]) = 2;
    HIDWORD(v19[0]) = v7;
  }
  else
  {
    v8 = 28LL;
    if ( *(_WORD *)v4 != 23 )
      v8 = 16LL;
    memmove(v19, (const void *)v4, v8);
  }
  RtlAcquireWriteLock(a2, &LockHandle);
  v9 = *(_QWORD *)(a2 + 104);
  v10 = *(KSPIN_LOCK **)(a2 + 72);
  v11 = *(_WORD *)(a2 + 168);
  if ( v9 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(a2 + 112) + 24LL),
      (__int64)v20,
      **(__int128 ***)(v9 + 16),
      *(_DWORD *)(*(_QWORD *)(v9 + 16) + 8LL),
      v11);
  }
  else
  {
    v20[0] = v19[0];
    v20[1] = v11;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UdpConnectRedirectCallbackContext = CreateUdpConnectRedirectCallbackContext((__int64)&v16, a1, a2);
  if ( !UdpConnectRedirectCallbackContext )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 16)) <= 1 )
      __fastfail(0xEu);
    UdpConnectRedirectCallbackContext = InetInspectConnectRequest(
                                          a2,
                                          (__int64)UdpConnectRedirectCallback,
                                          (__int64)v16,
                                          17,
                                          v10,
                                          (__int64)v20,
                                          (__int64)v19,
                                          v14,
                                          (__int64)&v17,
                                          (__int64)v15);
    if ( UdpConnectRedirectCallbackContext != 259 )
    {
      LOBYTE(v12) = v15[0];
      UdpConnectRedirectCallback(v16, UdpConnectRedirectCallbackContext, v12, (__int64)v20, (__int64)v19);
      return 259;
    }
  }
  return UdpConnectRedirectCallbackContext;
}

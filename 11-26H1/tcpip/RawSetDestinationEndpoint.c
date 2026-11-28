/*
 * XREFs of RawSetDestinationEndpoint @ 0x14016E278
 * Callers:
 *     RawIoControlEndpoint @ 0x140084EF8 (RawIoControlEndpoint.c)
 * Callees:
 *     RawDereferenceEndpoint @ 0x1400055C4 (RawDereferenceEndpoint.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     InetValidateLocalAddressAf @ 0x1400839D0 (InetValidateLocalAddressAf.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1400FCE40 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     RawContinueSetDestinationEndpoint @ 0x14016DF10 (RawContinueSetDestinationEndpoint.c)
 */

__int64 __fastcall RawSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, char a5)
{
  __int64 v5; // r14
  unsigned int v8; // ebx
  __int64 v9; // r15
  int v10; // esi
  __int64 v11; // rdi
  char v12; // r12
  __int64 v13; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-1h] BYREF
  __int64 v16; // [rsp+E8h] [rbp+5Fh] BYREF
  __int64 v17; // [rsp+F0h] [rbp+67h] BYREF

  v5 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock(a3, &LockHandle);
  if ( (*(_DWORD *)(a3 + 24) & 1) == 0 )
  {
    v8 = -1073741255;
LABEL_14:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v8;
  }
  if ( a4 )
  {
    v13 = *(_QWORD *)(a3 + 112);
    if ( v13 && *(_DWORD *)(v13 + 24) == 1 )
    {
      v11 = InetValidateLocalAddressAf(*(_QWORD *)(a3 + 120), v13);
      if ( !v11 )
      {
        v8 = -1073741503;
        goto LABEL_14;
      }
    }
    else
    {
      v11 = 0LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v10 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            0LL,
            (__int64)RawInetTransport,
            *(_WORD *)(a3 + 104),
            *(int **)(a3 + 96),
            *(_QWORD *)(a3 + 120),
            v11,
            0,
            (*(_DWORD *)(a3 + 24) & 0x10) != 0,
            a4,
            0,
            0LL,
            (__int64 *)(a3 + 168),
            *(_QWORD *)(a3 + 56),
            &v16,
            &v17);
    if ( v10 < 0 )
    {
      if ( v11 )
        InetDereferenceLocalAddressAf(*(_QWORD *)(a3 + 120), v11);
      goto LABEL_17;
    }
    v12 = a5;
    v5 = v17;
    v9 = v16;
  }
  else
  {
    v9 = *(_QWORD *)(a3 + 120);
    v10 = 0;
    v11 = 0LL;
    v12 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  RawContinueSetDestinationEndpoint(a3, v5, v9, v11, v12);
  if ( a4 )
LABEL_17:
    RawDereferenceEndpoint((volatile signed __int32 *)a3);
  return (unsigned int)v10;
}

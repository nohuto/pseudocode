/*
 * XREFs of FlSetAllInterfaceRemoteAddressParameters @ 0x1C0181260
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     FlpNdisRequest @ 0x1C0097CAC (FlpNdisRequest.c)
 *     FlpDestroyInterface @ 0x1C00986DC (FlpDestroyInterface.c)
 *     FlpFindInterface @ 0x1C0098764 (FlpFindInterface.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall FlSetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  const void *v1; // rdi
  volatile signed __int32 *Interface; // rax
  __int64 v3; // rbx
  size_t v5; // rsi
  char *v6; // rbp
  unsigned int v7; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(const void **)(a1 + 32);
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v1 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL, **(_QWORD **)(a1 + 16), 0);
  v3 = (__int64)Interface;
  if ( !Interface )
    return 3221226021LL;
  v5 = *((unsigned __int8 *)Interface + 986);
  v6 = (char *)Interface + v5;
  RtlAcquireWriteLock((__int64)(Interface + 10), &LockHandle);
  if ( !memcmp(v6 + 1264, v1, (unsigned int)v5) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v3);
    return 0LL;
  }
  else
  {
    memmove(v6 + 1264, v1, v5);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v7 = FlpNdisRequest(v3, 0, 1, 251724034, (__int64)v1, v5, 0LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v3);
    return v7;
  }
}

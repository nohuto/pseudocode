/*
 * XREFs of _InetDeleteAf @ 0x1401C3424
 * Callers:
 *     InetNlNotifyDetachProvider @ 0x1401C4160 (InetNlNotifyDetachProvider.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     CarDisableCacheAwareReference @ 0x1400D01C0 (CarDisableCacheAwareReference.c)
 *     InetCleanupAf @ 0x140155D48 (InetCleanupAf.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall InetDeleteAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(void (__fastcall **)(__int64, __int64, __int64))(v3 + 224);
  if ( v5 )
    v5(a1, a2, a3);
  RtlAcquireWriteLock(v3 + 240, &LockHandle);
  *(_QWORD *)(v3 + 8LL * *(unsigned __int16 *)(a1 + 24) + 352) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v6 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  if ( CarDisableCacheAwareReference(v6) )
    InetCleanupAf((_QWORD *)a1);
}

/*
 * XREFs of InetNlNotifyDetachProvider @ 0x1C018E320
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     CarDisableCacheAwareReference @ 0x1C008CDBC (CarDisableCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 */

__int64 __fastcall InetNlNotifyDetachProvider(__int64 a1)
{
  __int64 v1; // rdi
  void (*v3)(void); // rax
  __int64 v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(void (**)(void))(v1 + 224);
  if ( v3 )
    v3();
  RtlAcquireWriteLock(v1 + 240, &LockHandle);
  *(_QWORD *)(v1 + 8LL * *(unsigned __int16 *)(a1 + 24) + 472) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v4 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  if ( CarDisableCacheAwareReference(v4) )
    InetCleanupAf(a1);
  return 259LL;
}

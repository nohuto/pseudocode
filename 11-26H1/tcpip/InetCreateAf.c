/*
 * XREFs of InetCreateAf @ 0x1401C3244
 * Callers:
 *     InetNlNotifyAttachProvider @ 0x1401C40A0 (InetNlNotifyAttachProvider.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     CarDisableCacheAwareReference @ 0x1400D01C0 (CarDisableCacheAwareReference.c)
 *     CarAllocateCacheAwareReference @ 0x1400FD190 (CarAllocateCacheAwareReference.c)
 *     InetCleanupAf @ 0x140155D48 (InetCleanupAf.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetCreateAf(
        KSPIN_LOCK a1,
        unsigned __int16 a2,
        __int64 a3,
        void *a4,
        void *ClientDispatch,
        PKSPIN_LOCK SpinLock)
{
  size_t v7; // r8
  __int64 v9; // r15
  NTSTATUS v11; // esi
  __int64 v12; // rcx
  _DWORD *CacheAwareReference; // rax
  _WORD *v14; // rcx
  __int64 (__fastcall *v15)(KSPIN_LOCK, PKSPIN_LOCK); // rax
  __int64 v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  v7 = *(unsigned int *)(a1 + 208);
  v9 = a2;
  v11 = -1073741801;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(SpinLock, 0, v7);
  KeInitializeSpinLock(SpinLock);
  *((_DWORD *)SpinLock + 2) = 0;
  *((_WORD *)SpinLock + 12) = v9;
  CacheAwareReference = CarAllocateCacheAwareReference(v12, 0x66416E49u);
  SpinLock[2] = (KSPIN_LOCK)CacheAwareReference;
  if ( !CacheAwareReference )
    goto LABEL_8;
  SpinLock[7] = (KSPIN_LOCK)a4;
  v14 = *(_WORD **)(a3 + 32);
  *((_WORD *)SpinLock + 36) = v14[3];
  *((_WORD *)SpinLock + 37) = v14[4];
  *((_WORD *)SpinLock + 38) = v14[5];
  v15 = *(__int64 (__fastcall **)(KSPIN_LOCK, PKSPIN_LOCK))(a1 + 216);
  if ( v15 )
  {
    v11 = v15(a1, SpinLock);
    if ( v11 < 0 )
      goto LABEL_8;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1) <= 1 )
    __fastfail(0xEu);
  SpinLock[4] = a1;
  v11 = NmrClientAttachProvider(a4, SpinLock, ClientDispatch, (PVOID *)SpinLock + 5, (const void **)SpinLock + 6);
  if ( v11 < 0 )
  {
LABEL_8:
    v17 = SpinLock[2];
    if ( !v17 || CarDisableCacheAwareReference(v17) )
      InetCleanupAf(SpinLock);
    return (unsigned int)v11;
  }
  else
  {
    CarAcquireCacheAwareReference(SpinLock[2], 1);
    RtlAcquireWriteLock(a1 + 240, &LockHandle);
    *(_QWORD *)(a1 + 8 * v9 + 352) = SpinLock;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
}

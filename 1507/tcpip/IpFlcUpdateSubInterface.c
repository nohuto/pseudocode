/*
 * XREFs of IpFlcUpdateSubInterface @ 0x1C0087570
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppRecomputeMetric @ 0x1C00876C4 (IppRecomputeMetric.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0087880 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C00892B8 (IppSetSubInterfaceMtuUnderLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1C008DB98 (IppResetAutoConfiguredSettings.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C0156A60 (IppUpdateInterfaceMtuUnderLock.c)
 */

__int64 __fastcall IpFlcUpdateSubInterface(__int64 *a1)
{
  __int64 v1; // rbp
  bool v2; // si
  _BYTE *v4; // rbx
  __int64 v6; // rdx
  struct _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = *(_BYTE **)(*a1 + 8);
  if ( (a1[1] & 1) != 0 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 376), &v7);
    RtlAcquireWriteLockAtDpcLevel(v4 + 288, &LockHandle);
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v4 + 120LL) + 17480LL) )
      v2 = (unsigned __int8)IppSetSubInterfaceLinkStatusUnderLock(
                              v1,
                              *(unsigned int *)a1[2],
                              *(unsigned int *)(a1[2] + 4)) != 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v2 )
    {
      if ( *(_DWORD *)a1[2] == 1 )
        v6 = 8LL;
      else
        v6 = 0LL;
      IppResetAutoConfiguredSettings(v4, v6);
    }
    KeReleaseInStackQueuedSpinLock(&v7);
  }
  if ( (a1[1] & 2) != 0 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 288), &v7);
    IppSetSubInterfaceMtuUnderLock(v1, *(unsigned int *)(a1[2] + 8));
    IppUpdateInterfaceMtuUnderLock(v4);
    KeReleaseInStackQueuedSpinLock(&v7);
  }
  if ( (a1[1] & 4) != 0 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 376), &v7);
    RtlAcquireWriteLockAtDpcLevel(v4 + 288, &LockHandle);
    if ( (v4[393] & 0x20) != 0 )
      IppRecomputeMetric(v4);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeReleaseInStackQueuedSpinLock(&v7);
  }
  return 0LL;
}

/*
 * XREFs of IpFlcUpdateSubInterface @ 0x140022550
 * Callers:
 *     <none>
 * Callees:
 *     IppRecomputeMetric @ 0x140022768 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x140022AE0 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1400CC2BC (IppResetAutoConfiguredSettings.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x14011D5F0 (IppSetSubInterfaceMtuUnderLock.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x140123E38 (IppUpdateInterfaceMtuUnderLock.c)
 */

__int64 __fastcall IpFlcUpdateSubInterface(__int64 *a1)
{
  __int64 v1; // r15
  __int64 v3; // rbx
  bool v5; // si
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v10; // [rsp+48h] [rbp-20h] BYREF

  v1 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v10, 0, sizeof(v10));
  v3 = *(_QWORD *)(v1 + 8);
  if ( (a1[1] & 1) != 0 )
  {
    v5 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
    while ( *(_DWORD *)(v3 + 384) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 296), &v10);
    while ( *(_DWORD *)(v3 + 304) )
      ;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 19716LL) )
      v5 = (unsigned __int8)IppSetSubInterfaceLinkStatusUnderLock(
                              v1,
                              *(unsigned int *)a1[2],
                              *(unsigned int *)(a1[2] + 4)) != 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v10);
    if ( v5 )
    {
      if ( *(_DWORD *)a1[2] == 1 )
      {
        v6 = 8LL;
        v7 = 8LL;
      }
      else
      {
        v6 = 0LL;
        v7 = 9LL;
      }
      IppResetAutoConfiguredSettings(v3, v6, v7);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (a1[1] & 2) != 0 )
  {
    RtlAcquireWriteLock(v3 + 296, &LockHandle);
    IppSetSubInterfaceMtuUnderLock(v1, *(unsigned int *)(a1[2] + 8));
    IppUpdateInterfaceMtuUnderLock(v3);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (a1[1] & 4) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
    while ( *(_DWORD *)(v3 + 384) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 296), &v10);
    while ( *(_DWORD *)(v3 + 304) )
      ;
    if ( (*(_BYTE *)(v3 + 393) & 0x20) != 0 )
      IppRecomputeMetric(v3);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v10);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (a1[1] & 8) != 0 )
  {
    RtlAcquireReadLock((PKSPIN_LOCK)(v3 + 376));
    IppNotifyInterfaceChange(v3, 0, 0, 0, 22);
    LOBYTE(v8) = 0;
    RtlReleaseReadLock(v3 + 376, v8);
  }
  return 0LL;
}

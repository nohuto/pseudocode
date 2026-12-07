/*
 * XREFs of IpFlcUpdateSubInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyInterfaceChange
 *     IppRecomputeMetric
 *     IppResetAutoConfiguredSettings
 *     IppSetSubInterfaceLinkStatusUnderLock
 *     IppSetSubInterfaceMtuUnderLock
 *     IppUpdateInterfaceMtuUnderLock
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IpFlcUpdateSubInterface(__int64 a1)
{
  __int64 v1; // r15
  __int64 v3; // rbx
  bool v5; // si
  unsigned int v6; // edx
  char v7; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v9; // [rsp+48h] [rbp-20h] BYREF
  KIRQL v10; // [rsp+A0h] [rbp+38h] BYREF

  v1 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0;
  memset(&v9, 0, sizeof(v9));
  v3 = *(_QWORD *)(v1 + 8);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    v5 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
    while ( *(_DWORD *)(v3 + 384) )
    {
      ;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 296), &v9);
    while ( *(_DWORD *)(v3 + 304) )
    {
      ;
    }
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 19716LL) )
    {
      v5 = IppSetSubInterfaceLinkStatusUnderLock(
             v1,
             **(unsigned int **)(a1 + 16),
             *(unsigned int *)(*(_QWORD *)(a1 + 16) + 4LL)) != 0;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v9);
    if ( v5 )
    {
      if ( **(_DWORD **)(a1 + 16) == 1 )
      {
        v6 = 8;
        v7 = 8;
      }
      else
      {
        v6 = 0;
        v7 = 9;
      }
      IppResetAutoConfiguredSettings((_BYTE *)v3, v6, v7);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
  {
    RtlAcquireWriteLock(v3 + 296, &LockHandle);
    IppSetSubInterfaceMtuUnderLock(v1, *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
    IppUpdateInterfaceMtuUnderLock(v3);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
    while ( *(_DWORD *)(v3 + 384) )
    {
      ;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 296), &v9);
    while ( *(_DWORD *)(v3 + 304) )
    {
      ;
    }
    if ( (*(_BYTE *)(v3 + 393) & 0x20) != 0 )
    {
      IppRecomputeMetric(v3);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v9);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v3 + 376), &v10);
    IppNotifyInterfaceChange(v3, 0, 0, 0LL, 0x16u);
    RtlReleaseReadLock(v3 + 376, v10);
  }
  return 0LL;
}

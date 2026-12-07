/*
 * XREFs of PspDeleteCpuPartition
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeDeleteCpuPartition
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 */

void __fastcall PspDeleteCpuPartition(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v3; // r9
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rdi
  __int64 v8; // rdx
  _QWORD *v9; // r8

  KeDeleteCpuPartition(*(PVOID *)a1, **(_QWORD **)(a1 + 8));
  ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'PpsP');
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&PspCpuPartitionListLock, 0LL, 0LL, v3);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&PspCpuPartitionListLock, 0LL);
  v7 = v4;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&PspCpuPartitionListLock, v4, (struct _KTHREAD *)&PspCpuPartitionListLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v5);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v8 + 8) != a1 + 24 || (v9 = *(_QWORD **)(a1 + 32), *v9 != a1 + 24) )
  {
    __fastfail(3u);
  }
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspCpuPartitionListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspCpuPartitionListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspCpuPartitionListLock);
  KeLeaveCriticalRegion();
}

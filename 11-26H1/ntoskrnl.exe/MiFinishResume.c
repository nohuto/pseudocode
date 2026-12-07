/*
 * XREFs of MiFinishResume
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeFlushQueuedDpcs
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiIterateOverPartitions
 *     MiLockDynamicMemoryShared
 *     MiUnlockDynamicMemoryShared
 *     MiWalkAllBitmapRanges
 */

LONG __fastcall MiFinishResume(unsigned int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // esi
  struct _KTHREAD *CurrentThread; // rbx
  volatile unsigned __int8 *v7; // rdx
  _BYTE *v8; // rdi
  bool v9; // zf

  v4 = dword_140E2F068;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v8 = (_BYTE *)KeAbPreAcquire((__int64)&qword_140E2EF48, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&qword_140E2EF48, 0, (AutoBoost *)v8, (struct _KLOCK_ENTRIES *)&qword_140E2EF48);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v7) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v8 + 33), v7, 1);
    }
    else
    {
      v8[10] = 1;
    }
  }
  MiIterateOverPartitions((__int64)MiMirrorPurgePartitionPages, a1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&qword_140E2EF48);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2EF48);
  v9 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v9 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v4 == 3 )
  {
    MiWalkAllBitmapRanges(
      (unsigned __int64 *)&qword_140E2F0E8,
      (__int64)MiMoveHibernateHugeRangesFreeToZeroCallback,
      0LL);
  }
  _InterlockedAdd(&dword_140E36998, 0xFFFFFFFF);
  if ( v4 == 3 )
  {
    MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
    dword_140E2F068 = 0;
    KeFlushQueuedDpcs();
    MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
  }
  stru_140E2F088.Parameter = (void *)-1LL;
  return KeSetEvent(&stru_140E2F070, 0, 0);
}

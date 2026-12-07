/*
 * XREFs of MiSpecialPurposeMemoryTypeDereference
 * Callers:
 *     MiCreatePagefileMemoryExtents
 *     MiOpenSpecialPurposeMemory
 *     MmManagePartitionInitialAddMemory
 *     MmManagePartitionMoveMemory
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiSpecialPurposeMemoryRemoved
 *     PsDereferencePartition
 */

void __fastcall MiSpecialPurposeMemoryTypeDereference(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 v5; // rdi
  unsigned __int64 *v7; // rbx
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // r15
  bool v11; // zf

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v7 = (unsigned __int64 *)(a1 + 21448);
  v8 = (AutoBoost *)KeAbPreAcquire(a1 + 21448, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = (*(_QWORD *)(a2 + 88))-- == 1LL;
  if ( v11 && !*(_QWORD *)(*(_QWORD *)(a2 + 64) + 22288LL) && !*(_QWORD *)(*(_QWORD *)(a2 + 64) + 496LL) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 256LL);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 40)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  v11 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v5 )
  {
    MiSpecialPurposeMemoryRemoved(*(_QWORD **)v5);
    PsDereferencePartition(v5);
  }
}

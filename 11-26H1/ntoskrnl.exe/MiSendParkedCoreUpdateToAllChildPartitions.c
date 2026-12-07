/*
 * XREFs of MiSendParkedCoreUpdateToAllChildPartitions
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiIterateOverPartitions
 */

void __fastcall MiSendParkedCoreUpdateToAllChildPartitions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  AutoBoost *v5; // rbx
  bool v6; // zf
  KIRQL v7; // al

  CurrentThread = KeGetCurrentThread();
  while ( 1 )
  {
    --CurrentThread->SpecialApcDisable;
    v5 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2EF48, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&qword_140E2EF48, 0, v5, (struct _KLOCK_ENTRIES *)&qword_140E2EF48);
    }
    if ( v5 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v5 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v5 + 10) = 1;
      }
    }
    MiIterateOverPartitions((__int64)MiMoveBackgroundZeroThreads, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&qword_140E2EF48);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E2EF48);
    v6 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v6 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v7 = ExAcquireSpinLockExclusive(&dword_140E2DBC0);
    if ( stru_140E2DCD0.Parameter == (void *)1 )
    {
      break;
    }
    stru_140E2DCD0.Parameter = (void *)1;
    if ( v7 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2DBC0);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2DBC0, v7);
    }
  }
  stru_140E2DCD0.Parameter = 0LL;
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2DBC0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2DBC0, v7);
  }
}

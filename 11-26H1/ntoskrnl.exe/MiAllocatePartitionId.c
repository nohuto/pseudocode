/*
 * XREFs of MiAllocatePartitionId
 * Callers:
 *     MmCreatePartition
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiExpandPartitionIds
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall MiAllocatePartitionId(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rsi
  KIRQL v10; // si
  ULONG ClearBitsAndSet; // eax
  __int64 v12; // rcx
  bool v13; // zf
  unsigned __int16 v15; // bp

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2EF48, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2EF48, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2EF48, v6, (struct _KTHREAD *)&qword_140E2EF48);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v7) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v7, 1);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = ExAcquireSpinLockExclusive(&dword_140E2EF40);
  while ( 1 )
  {
    ClearBitsAndSet = RtlFindClearBitsAndSet(qword_140E2EF68, 1u, 0);
    if ( ClearBitsAndSet != -1 )
    {
      break;
    }
    if ( v10 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2EF40, v10);
    }
    if ( !(unsigned int)MiExpandPartitionIds(v12) )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2EF48, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2EF48);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E2EF48);
      v13 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v13
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return 0LL;
    }
    ExAcquireSpinLockExclusive(&dword_140E2EF40);
  }
  v15 = ClearBitsAndSet;
  byte_140E2EF94 = 1;
  *((_QWORD *)qword_140E2EF88 + (unsigned __int16)ClearBitsAndSet) = a1;
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EF40, v10);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2EF48, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2EF48);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2EF48);
  v13 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v13 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v15;
}

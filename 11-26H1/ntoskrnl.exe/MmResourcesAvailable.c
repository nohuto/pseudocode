/*
 * XREFs of MmResourcesAvailable
 * Callers:
 *     ExAllocatePool3
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KePulseEvent
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiIssuePageExtendRequest
 *     MiShouldTrimUnusedSegments
 *     PsGetNextPartition
 */

__int64 __fastcall MmResourcesAvailable(__int16 a1, unsigned __int64 a2, int a3)
{
  _BOOL8 v5; // rcx
  int v6; // r10d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // r14d
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v13; // r11
  struct _KTHREAD *CurrentThread; // rdi
  AutoBoost *v15; // rax
  void *v16; // rdx
  signed __int8 v17; // cf
  AutoBoost *v18; // rbp
  bool v19; // zf
  KIRQL v20; // bl
  __int64 i; // rcx
  __int64 NextPartition; // rax
  __int64 v23; // rbx

  v5 = (a2 & 0xFFF) != 0;
  v6 = a1 & 0x100;
  if ( v6 )
  {
    v7 = qword_140E369D0;
    v8 = qword_140E369E0;
  }
  else
  {
    v7 = qword_140E2C948;
    v8 = *(_QWORD *)&MiState;
  }
  v9 = 0;
  v10 = (v8 - v7) << 12;
  v11 = a2 + 0x80000;
  if ( a3 != 16 )
  {
    v11 = a2 + 0x200000;
  }
  if ( v11 <= v10 )
  {
    if ( v6 )
    {
      v13 = v5 + (a2 >> 12);
      if ( v13 > ((qword_140E3C3C8 - qword_140E3DAC0) & (unsigned __int64)-(__int64)(qword_140E3DAC0 < (unsigned __int64)qword_140E3C3C8)) )
      {
        MiIssuePageExtendRequest((__int64)&MiSystemPartition, v13, 2, 0);
        goto LABEL_15;
      }
    }
    if ( a2 + 10485760 < v10 || qword_140E3D790 < 0x40000 )
    {
      return 1LL;
    }
    v9 = 1;
  }
  if ( !v6 )
  {
    v20 = ExAcquireSpinLockExclusive(&dword_140E3C140);
    if ( !qword_140E381D0->Header.SignalState )
    {
      KePulseEvent(qword_140E381D0, 0, 0);
    }
    if ( v20 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E3C140);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E3C140, v20);
    }
    goto LABEL_27;
  }
LABEL_15:
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E369C0, 0LL);
  v17 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E369C0, 0LL);
  v18 = v15;
  if ( v17 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E369C0, v15, (struct _KTHREAD *)&qword_140E369C0);
  }
  if ( v18 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v18, v16);
    }
    else
    {
      *((_BYTE *)v18 + 10) = 1;
    }
  }
  if ( !Event->Header.SignalState )
  {
    KePulseEvent(Event, 0, 0);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E369C0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E369C0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E369C0);
  v19 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v19 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
LABEL_27:
  if ( qword_140E3DAC0 >= (unsigned __int64)qword_140E3C3E0 && MiShouldTrimUnusedSegments(&MiSystemPartition) )
  {
    for ( i = 0LL; ; i = v23 )
    {
      NextPartition = PsGetNextPartition(i);
      v23 = NextPartition;
      if ( !NextPartition )
      {
        break;
      }
      if ( *(_QWORD *)(*(_QWORD *)NextPartition + 2440LL) )
      {
        KeSetEvent((PRKEVENT)(*(_QWORD *)NextPartition + 2168LL), 0, 0);
      }
    }
  }
  return v9;
}

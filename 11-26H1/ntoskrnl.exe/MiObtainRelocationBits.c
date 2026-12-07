/*
 * XREFs of MiObtainRelocationBits
 * Callers:
 *     MiSelectImageBase
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiSelectRelocationStartHint
 *     RtlClearBitsEx
 *     RtlFindClearBitsAndSetEx
 *     RtlSetBitsEx
 */

unsigned __int64 __fastcall MiObtainRelocationBits(__int64 a1, unsigned __int16 a2, unsigned __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v5; // r13
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rdi
  unsigned __int64 ClearBitsAndSet; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 *v12; // rcx
  bool v13; // zf
  unsigned __int64 v15; // r15
  unsigned __int64 started; // rax

  CurrentThread = KeGetCurrentThread();
  v5 = a2;
  --CurrentThread->SpecialApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)&stru_140E2D510.116 + 4), 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64((_DWORD *)&stru_140E2D510.0 + 1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)((char *)&stru_140E2D510.116 + 4),
      v7,
      (struct _KTHREAD *)((char *)&stru_140E2D510.116 + 4));
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  ClearBitsAndSet = RtlFindClearBitsAndSetEx(*(unsigned __int64 **)a1, v5, a3);
  v11 = ClearBitsAndSet;
  if ( ClearBitsAndSet != -1LL )
  {
    v12 = *(unsigned __int64 **)(a1 + 8);
    if ( v12 )
    {
      v15 = RtlFindClearBitsAndSetEx(v12, v5, ClearBitsAndSet);
      if ( v15 != v11 )
      {
        RtlClearBitsEx(*(_QWORD *)a1, v11, v5);
        if ( v15 != -1LL )
        {
          RtlClearBitsEx(*(_QWORD *)(a1 + 8), v15, v5);
        }
        started = MiSelectRelocationStartHint(a1, v5, a3, 1);
        v11 = started;
        if ( started != -1LL )
        {
          RtlSetBitsEx(*(_QWORD *)a1, started, v5);
          RtlSetBitsEx(*(_QWORD *)(a1 + 8), v11, v5);
        }
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)((char *)&stru_140E2D510.116 + 4), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)((char *)&stru_140E2D510.116 + 4));
  }
  KeAbPostRelease((ULONG_PTR)&stru_140E2D510.116 + 4);
  v13 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v13 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v11;
}

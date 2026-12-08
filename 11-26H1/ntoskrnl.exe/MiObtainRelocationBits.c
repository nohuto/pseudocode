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
  struct _KLOCK_ENTRIES *v3; // r9
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v6; // r13
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  unsigned __int64 ClearBitsAndSet; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 *v13; // rcx
  bool v14; // zf
  unsigned __int64 v16; // r15
  unsigned __int64 started; // rax

  CurrentThread = KeGetCurrentThread();
  v6 = a2;
  --CurrentThread->SpecialApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140E2D510.116 + 4, 0LL, 0LL, v3);
  v10 = v8;
  if ( _interlockedbittestandset64((_DWORD *)&stru_140E2D510.0 + 1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)((char *)&stru_140E2D510.116 + 4),
      v8,
      (struct _KTHREAD *)((char *)&stru_140E2D510.116 + 4));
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
  ClearBitsAndSet = RtlFindClearBitsAndSetEx(*(unsigned __int64 **)a1, v6, a3);
  v12 = ClearBitsAndSet;
  if ( ClearBitsAndSet != -1LL )
  {
    v13 = *(unsigned __int64 **)(a1 + 8);
    if ( v13 )
    {
      v16 = RtlFindClearBitsAndSetEx(v13, v6, ClearBitsAndSet);
      if ( v16 != v12 )
      {
        RtlClearBitsEx(*(_RTL_BITMAP_EX **)a1, v12, v6);
        if ( v16 != -1LL )
        {
          RtlClearBitsEx(*(_RTL_BITMAP_EX **)(a1 + 8), v16, v6);
        }
        started = MiSelectRelocationStartHint(a1, v6, a3, 1);
        v12 = started;
        if ( started != -1LL )
        {
          RtlSetBitsEx(*(_RTL_BITMAP_EX **)a1, started, v6);
          RtlSetBitsEx(*(_RTL_BITMAP_EX **)(a1 + 8), v12, v6);
        }
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)((char *)&stru_140E2D510.116 + 4), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)((char *)&stru_140E2D510.116 + 4));
  }
  KeAbPostRelease((ULONG_PTR)&stru_140E2D510.116 + 4);
  v14 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v14 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v12;
}

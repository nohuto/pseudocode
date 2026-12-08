/*
 * XREFs of MiSelectRelocationStartHint
 * Callers:
 *     MiObtainRelocationBits
 *     MiSelectImageBase
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     RtlCopyBitMapEx
 *     RtlFindClearBitsEx
 *     RtlMergeBitMapsEx
 */

// local variable allocation has failed, the output may be wrong!
unsigned __int64 __fastcall MiSelectRelocationStartHint(__int64 a1, unsigned __int16 a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 v6; // r15
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rsi
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 ClearBits; // rsi

  v6 = a2;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return RtlFindClearBitsEx(*(_KTIMER **)a1, a2, a3);
  }
  CurrentThread = KeGetCurrentThread();
  if ( !a4 )
  {
    --CurrentThread->SpecialApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140E2D510.116 + 4, 0LL, 0LL, *(struct _KLOCK_ENTRIES **)&a4);
    v11 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140E2D510.116 + 1, 0LL);
    v12 = v9;
    if ( v11 )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)((char *)&stru_140E2D510.116 + 4),
        v9,
        (struct _KTHREAD *)((char *)&stru_140E2D510.116 + 4));
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v10);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
  }
  RtlCopyBitMapEx(*(unsigned __int64 **)a1, &stru_140E2D510.Timer.Header.Lock, 0LL);
  RtlMergeBitMapsEx((unsigned __int64 *)&stru_140E2D510.Timer, *(__int64 **)(a1 + 8));
  ClearBits = RtlFindClearBitsEx(&stru_140E2D510.Timer, v6, a3);
  if ( !a4 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)((char *)&stru_140E2D510.116 + 4), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)((char *)&stru_140E2D510.116 + 4));
    }
    KeAbPostRelease((ULONG_PTR)&stru_140E2D510.116 + 4);
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return ClearBits;
}

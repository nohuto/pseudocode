/*
 * XREFs of MmCheckProcessShadow
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCheckProcessShadow
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MmCheckProcessShadow(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 p_Blink; // rbp
  AutoBoost *v6; // rbx
  char v7; // bl
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rsi
  bool v11; // zf

  CurrentThread = KeGetCurrentThread();
  p_Blink = (__int64)&CurrentThread->ApcState.Process[2].ReadyListHead.Blink;
  --CurrentThread->SpecialApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2DCF0, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2DCF0, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&qword_140E2DCF0, 0, v6, (struct _KLOCK_ENTRIES *)&qword_140E2DCF0);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v6 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  v7 = MiLockWorkingSetShared(p_Blink);
  v8 = MiCheckProcessShadow(p_Blink, 29);
  LOBYTE(v9) = v7;
  v10 = v8;
  MiUnlockWorkingSetShared(p_Blink, v9);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2DCF0, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&qword_140E2DCF0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2DCF0);
  v11 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v10;
}

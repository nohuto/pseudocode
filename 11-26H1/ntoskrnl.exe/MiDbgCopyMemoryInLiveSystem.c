/*
 * XREFs of MiDbgCopyMemoryInLiveSystem
 * Callers:
 *     MiDbgCopyMemory
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGenericCallDpc
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall MiDbgCopyMemoryInLiveSystem(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  unsigned int v8; // ebx
  struct _KTHREAD *v9; // rdx

  if ( *(_QWORD *)(a1 + 8) >= 0xFFFF800000000000uLL )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E2F348, 0LL);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2F348, 0LL);
    v7 = v4;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E2F348, v4, (struct _KTHREAD *)&qword_140E2F348);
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
    KeGenericCallDpc((__int64)MiDbgCopyMemoryTarget, a1);
    v8 = *(_DWORD *)(a1 + 128);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2F348, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2F348);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E2F348);
    v9 = KeGetCurrentThread();
    if ( v9->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v9->ApcState.ApcListHead[0].Flink != &v9->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return v8;
  }
  else
  {
    dword_140E2F22C |= 0x20000u;
    return 3221225485LL;
  }
}

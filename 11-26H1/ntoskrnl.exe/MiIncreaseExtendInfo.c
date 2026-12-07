/*
 * XREFs of MiIncreaseExtendInfo
 * Callers:
 *     MmExtendSection
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiIncreaseExtendInfo(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 *v5; // rbx
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbp
  _QWORD *v9; // rax

  if ( *(_QWORD *)(a1 + 32) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v5 = (unsigned __int64 *)(a1 + 40);
    v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 40), 0LL);
    v8 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v5, v6, (struct _KTHREAD *)v5);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, v7);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    v9 = *(_QWORD **)(a1 + 32);
    if ( v9 )
    {
      *v9 = a2;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}

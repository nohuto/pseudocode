/*
 * XREFs of MiReferenceExtendInfo
 * Callers:
 *     MiInsertChildVads
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiReferenceExtendInfo(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v5; // r14
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rsi

  CurrentThread = KeGetCurrentThread();
  v5 = ***(_QWORD ***)(a1 + 80);
  --CurrentThread->SpecialApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire(v5 + 40, 0LL, 0LL, a4);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 40), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 40), v6, (struct _KTHREAD *)(v5 + 40));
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
  ++*(_DWORD *)(*(_QWORD *)(v5 + 32) + 8LL);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 40));
  }
  KeAbPostRelease(v5 + 40);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}

/*
 * XREFs of MiDereferenceExtendInfo
 * Callers:
 *     MiDataVadErrorCleanup
 *     MiDeleteVad
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiDereferenceExtendInfo(_DWORD *a1, __int64 *a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // r15
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // r14
  bool v8; // zf

  CurrentThread = KeGetCurrentThread();
  v3 = *a2;
  --CurrentThread->SpecialApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v3 + 40), 0LL);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 40), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v3 + 40), v5, (struct _KTHREAD *)(v3 + 40));
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = a1[2]-- == 1;
  if ( v8 )
  {
    *(_QWORD *)(v3 + 32) = 0LL;
  }
  else
  {
    a1 = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 40));
  }
  KeAbPostRelease(v3 + 40);
  v8 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v8 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}

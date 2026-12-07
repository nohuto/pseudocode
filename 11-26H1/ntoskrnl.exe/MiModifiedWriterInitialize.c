/*
 * XREFs of MiModifiedWriterInitialize
 * Callers:
 *     MiModifiedPageWriter
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall MiModifiedWriterInitialize(__int64 *a1, _DWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v5; // r14
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbp
  unsigned int v11; // ebp
  bool v12; // zf

  CurrentThread = KeGetCurrentThread();
  v5 = *a1;
  *a2 = 0;
  --CurrentThread->SpecialApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire(v5 + 1200, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 1200), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 1200), v8, (struct _KTHREAD *)(v5 + 1200));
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
  KeSetEvent((PRKEVENT)(a1 + 1), 0, 0);
  if ( *(_QWORD *)(v5 + 1088) )
  {
    v11 = 0;
  }
  else
  {
    *(_QWORD *)(v5 + 1088) = CurrentThread;
    *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
    *a2 = KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 20);
    v11 = 1;
    _InterlockedExchange64((volatile __int64 *)(v5 + 1096), 0LL);
    *(_BYTE *)(v5 + 818) = 1;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 1200), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 1200));
  }
  KeAbPostRelease(v5 + 1200);
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v11;
}

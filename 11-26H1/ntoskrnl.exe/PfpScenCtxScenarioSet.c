/*
 * XREFs of PfpScenCtxScenarioSet
 * Callers:
 *     PfPowerActionNotify
 *     PfpProcessScenarioPhase
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     ObDereferenceObjectDeferDelete
 *     PfpScenCtxPrefetchAbortSet
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxWaiterTimedOut
 *     PfpServiceMainThreadBoost
 *     PfpServiceMainThreadBoostPrep
 */

void __fastcall PfpScenCtxScenarioSet(ULONG_PTR BugCheckParameter2, int a2, int a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // r14
  KPRIORITY v12; // esi
  int v13; // edx
  PETHREAD Object[9]; // [rsp+30h] [rbp-48h] BYREF

  *(_OWORD *)Object = 0LL;
  if ( ((a3 - 1) & 0xFFFFFFFA) == 0 && a3 != 6 )
  {
    PfpServiceMainThreadBoostPrep(BugCheckParameter2, Object);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v9, (struct _KTHREAD *)BugCheckParameter2);
  }
  v12 = 1;
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( a3 || *(_DWORD *)(BugCheckParameter2 + 48) == a2 )
  {
    v13 = *(_DWORD *)(BugCheckParameter2 + 48);
    if ( v13 )
    {
      PfpScenCtxPrefetchStateSet(BugCheckParameter2, v13, 0, 1);
      PfpScenCtxWaiterTimedOut(BugCheckParameter2);
      PfpScenCtxPrefetchAbortSet(BugCheckParameter2, *(_DWORD *)(BugCheckParameter2 + 48), 0LL, 1, 1);
      *(_DWORD *)(BugCheckParameter2 + 8) &= 0xFFFFFFF3;
    }
    if ( *(_DWORD *)(BugCheckParameter2 + 48) || a3 )
    {
      *(_DWORD *)(BugCheckParameter2 + 48) = a3;
      if ( a3 )
      {
        ++*(_DWORD *)(BugCheckParameter2 + 52);
        if ( a3 == 3 )
        {
          *(_QWORD *)(BugCheckParameter2 + 56) = a4;
        }
        if ( Object[0] )
        {
          PfpServiceMainThreadBoost(BugCheckParameter2, (ULONG_PTR *)Object);
          v12 = 0;
        }
        else
        {
          v12 = 4;
        }
      }
      KeSetEvent(*(PRKEVENT *)(BugCheckParameter2 + 64), v12, 0);
    }
    else
    {
      *(_DWORD *)(BugCheckParameter2 + 48) = 0;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegion();
  if ( Object[0] )
  {
    ObDereferenceObjectDeferDelete(Object[0]);
  }
  if ( Object[1] )
  {
    ExFreePoolWithTag(Object[1], 0);
  }
}

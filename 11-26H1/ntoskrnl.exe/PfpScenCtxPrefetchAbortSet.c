/*
 * XREFs of PfpScenCtxPrefetchAbortSet
 * Callers:
 *     PfpPrefetchRequestPerform
 *     PfpScenCtxScenarioSet
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PfpScenCtxPrefetchAbortSet(ULONG_PTR BugCheckParameter2, int a2, __int64 a3, int a4, int a5)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rsi
  unsigned int v13; // esi

  if ( !a5 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
    v12 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v10, (struct _KTHREAD *)BugCheckParameter2);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 48) == a2 )
  {
    if ( a4 || (*(_DWORD *)(BugCheckParameter2 + 8) & 0xC) != 8 )
    {
      if ( a4 )
      {
        a3 = 0LL;
      }
      v13 = 0;
      *(_QWORD *)(BugCheckParameter2 + 40) = a3;
    }
    else
    {
      v13 = -1073741431;
    }
  }
  else
  {
    v13 = -1073741735;
  }
  if ( !a5 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
  }
  return v13;
}

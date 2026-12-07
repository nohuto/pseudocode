/*
 * XREFs of PfpScenCtxPrefetchStateSet
 * Callers:
 *     PfpScenCtxScenarioSet
 *     PfSetSuperfetchInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 */

__int64 __fastcall PfpScenCtxPrefetchStateSet(ULONG_PTR BugCheckParameter2, int a2, int a3, int a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi
  unsigned int v12; // edi
  int *v13; // rdi
  int v14; // ecx

  if ( !a4 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v9, (struct _KTHREAD *)BugCheckParameter2);
    }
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
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 48) == a2 )
  {
    v13 = (int *)(BugCheckParameter2 + 8);
    if ( a3 == 1 && (*v13 & 0xC) == 8 )
    {
      v12 = -1073741431;
    }
    else
    {
      v14 = *v13;
      if ( (*v13 & 0xC) == 4 )
      {
        KeSetEvent((PRKEVENT)(BugCheckParameter2 + 16), 1, 0);
        *v13 &= 0xFFFFFFF3;
        v14 = *v13;
      }
      *v13 = v14 ^ ((unsigned __int8)a3 ^ (unsigned __int8)v14) & 3;
      v12 = 0;
    }
  }
  else
  {
    v12 = -1073741735;
  }
  if ( !a4 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
  }
  return v12;
}

/*
 * XREFs of VmSplitMemoryRange
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _tlgKeywordOn
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     VmpLogSplitMergeMemoryRange
 *     VmpSplitMemoryRange
 */

__int64 __fastcall VmSplitMemoryRange(unsigned __int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // r12d
  struct _LIST_ENTRY *Blink; // rdi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbx
  unsigned int v12; // ebx
  __int64 v14; // rcx

  v4 = 0;
  Blink = KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( a2 == -1 || (a1 & 0xFFF) != 0 )
  {
    v12 = -1073741811;
  }
  else if ( Blink )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = 1;
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire((__int64)&Blink[8].Blink, 0LL, 0LL, a4);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&Blink[8].Blink, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&Blink[8].Blink, v9, (struct _KTHREAD *)&Blink[8].Blink);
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
    v12 = VmpSplitMemoryRange((__int64)Blink, a1 >> 12, a2);
  }
  else
  {
    v12 = -1073741688;
  }
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
  {
    VmpLogSplitMergeMemoryRange(v14, 1, a1, a2, v12);
  }
  if ( v4 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Blink[8].Blink, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&Blink[8].Blink);
    }
    KeAbPostRelease((ULONG_PTR)&Blink[8].Blink);
    KeLeaveCriticalRegion();
  }
  return v12;
}

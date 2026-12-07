/*
 * XREFs of VmMergeMemoryRanges
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     VmpLogSplitMergeMemoryRange
 *     VmpMergeMemoryRanges
 */

__int64 __fastcall VmMergeMemoryRanges(unsigned __int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // edi
  struct _LIST_ENTRY *Blink; // rbp
  unsigned int v8; // ebx
  __int64 v10; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rbx
  volatile signed __int64 *p_Blink; // rdi

  v4 = 0;
  Blink = KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( a2 == -1 || (a1 & 0xFFF) != 0 )
  {
    v8 = -1073741811;
  }
  else if ( Blink )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = 1;
    --CurrentThread->KernelApcDisable;
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)&Blink[8].Blink, 0LL, 0LL, a4);
    v14 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&Blink[8].Blink, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&Blink[8].Blink, v12, (struct _KTHREAD *)&Blink[8].Blink);
    }
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v13);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
    v8 = VmpMergeMemoryRanges((__int64)Blink, a1 >> 12, a2);
  }
  else
  {
    v8 = -1073741688;
  }
  if ( *(_QWORD *)&VmpTraceLoggingProvider )
  {
    if ( **(_DWORD **)&VmpTraceLoggingProvider )
    {
      if ( *(char *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) < 0 )
      {
        v10 = *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL);
        if ( (v10 & 0x80) == v10 )
        {
          VmpLogSplitMergeMemoryRange(v10, 0, a1, a2, v8);
        }
      }
    }
  }
  if ( v4 )
  {
    p_Blink = (volatile signed __int64 *)&Blink[8].Blink;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Blink[8].Blink, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(p_Blink);
    }
    KeAbPostRelease((ULONG_PTR)p_Blink);
    KeLeaveCriticalRegion();
  }
  return v8;
}

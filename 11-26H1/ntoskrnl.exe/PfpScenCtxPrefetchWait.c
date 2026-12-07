/*
 * XREFs of PfpScenCtxPrefetchWait
 * Callers:
 *     PfPowerActionNotify
 *     PfpProcessScenarioPhase
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     PfpPartitionIterateAndCheckCanAnyDoAccessLogging
 *     PfpScenCtxWaiterTimedOut
 */

__int64 __fastcall PfpScenCtxPrefetchWait(ULONG_PTR BugCheckParameter2, int a2, unsigned int a3)
{
  unsigned int v3; // edi
  _KEVENT *v5; // r12
  int v6; // r13d
  int v7; // r14d
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbx
  int v12; // ecx
  int v13; // r12d
  unsigned int v14; // ebx
  NTSTATUS v15; // eax
  LARGE_INTEGER Timeout; // [rsp+80h] [rbp+8h] BYREF
  int v18; // [rsp+88h] [rbp+10h]
  unsigned int v19; // [rsp+90h] [rbp+18h]

  v19 = a3;
  v18 = a2;
  v3 = a3;
  Timeout.QuadPart = 0LL;
  v5 = (_KEVENT *)(BugCheckParameter2 + 16);
  v6 = 0;
  v7 = (unsigned int)PfpPartitionIterateAndCheckCanAnyDoAccessLogging() != 0 ? 0x7D0 : 0;
  while ( 1 )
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
    if ( *(_DWORD *)(BugCheckParameter2 + 48) != v18 || (*(_DWORD *)(BugCheckParameter2 + 8) & 0xC) == 8 )
    {
      break;
    }
    if ( v6 )
    {
      goto LABEL_24;
    }
    KeResetEvent(v5);
    v12 = *(_DWORD *)(BugCheckParameter2 + 8) & 3;
    if ( v12 == 1 )
    {
      v13 = 2;
      v14 = v3;
    }
    else
    {
      if ( v12 )
      {
        break;
      }
      if ( !v7 )
      {
LABEL_24:
        PfpScenCtxWaiterTimedOut(BugCheckParameter2);
        break;
      }
      v14 = v7;
      v13 = 1;
      v7 = 0;
    }
    *(_DWORD *)(BugCheckParameter2 + 8) = *(_DWORD *)(BugCheckParameter2 + 8) & 0xFFFFFFF3 | 4;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    Timeout.QuadPart = -10000LL * v14;
    v15 = KeWaitForSingleObject((PVOID)(BugCheckParameter2 + 16), Executive, 0, 0, &Timeout);
    v3 = v19;
    if ( v15 == STATUS_TIMEOUT || !v19 )
    {
      v6 = 1;
    }
    else if ( v13 == 2 )
    {
      return 0LL;
    }
    v5 = (_KEVENT *)(BugCheckParameter2 + 16);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegion();
  return 0LL;
}

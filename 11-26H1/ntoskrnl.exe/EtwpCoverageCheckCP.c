/*
 * XREFs of EtwpCoverageCheckCP
 * Callers:
 *     EtwSetProcessTelemetryCoverage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCoverageValidateCP
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     TelemetryCoverageTableLocateInternal
 */

__int64 __fastcall EtwpCoverageCheckCP(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  struct _KLOCK_ENTRIES *v5; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi
  int v11; // edx
  unsigned int *v12; // rcx
  unsigned int *Internal; // rax
  __int64 v14; // r11
  int v15; // edx
  int v17; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v17 = 0;
  if ( (unsigned int)EtwpCoverageValidateCP(a2, &v17) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (AutoBoost *)KeAbPreAcquire((__int64)&EtwpCoverageLock, 0LL, 0LL, v5);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&EtwpCoverageLock, 0LL);
    v10 = v7;
    if ( v9 )
    {
      ExfAcquirePushLockExclusiveEx(&EtwpCoverageLock, v7, (struct _KTHREAD *)&EtwpCoverageLock);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v8);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    v11 = *(_DWORD *)(a2 + 8);
    v12 = *(unsigned int **)(a1 + 16);
    EtwpCoverageLockOwner = (__int64)KeGetCurrentThread();
    Internal = TelemetryCoverageTableLocateInternal(v12, v11);
    if ( *Internal == v15 )
    {
      v4 = 1;
      *(_DWORD *)(a2 + 12) = *(_DWORD *)(v14 + 24);
    }
    else
    {
      *(_DWORD *)(a2 + 12) = 0;
    }
  }
  if ( (struct _KTHREAD *)EtwpCoverageLockOwner == KeGetCurrentThread() )
  {
    EtwpCoverageLockOwner = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCoverageLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCoverageLock);
    }
    KeAbPostRelease((ULONG_PTR)&EtwpCoverageLock);
    KeLeaveCriticalRegion();
  }
  return v4;
}

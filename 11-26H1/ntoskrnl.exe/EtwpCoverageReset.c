/*
 * XREFs of EtwpCoverageReset
 * Callers:
 *     EtwpCoverageFlushWorkItemCallback
 *     EtwpCoverageResetWorkItemCallback
 *     EtwSetProcessTelemetryCoverage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCoverageFlushPending
 *     EtwpCoverageFreeStringBuffers
 *     EtwTelemetryCoverageReport
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     TelemetryCoverageStringHashInternal
 */

void __fastcall EtwpCoverageReset(__int64 a1, char a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rsi
  __int64 v11; // rcx
  int v12; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL) )
  {
    if ( dword_140E090AC < SharedUserData.TelemetryCoverageRound )
    {
      if ( !dword_140E090A8 )
      {
        v12 = 0;
        dword_140E090A8 = TelemetryCoverageStringHashInternal(off_140E090A0, &v12);
      }
      EtwTelemetryCoverageReport((__int64)&off_140E090A0);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (AutoBoost *)KeAbPreAcquire((__int64)&EtwpCoverageLock, 0LL, 0LL, a4);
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
    EtwpCoverageLockOwner = (__int64)KeGetCurrentThread();
    if ( (a2 & 4) == 0 || (*(_DWORD *)(a1 + 36) & 1) != 0 )
    {
      if ( (a2 & 1) != 0
        || (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
         - *(_DWORD *)(a1 + 24) > 0x927C0 )
      {
        *(_DWORD *)(a1 + 36) &= ~1u;
        EtwpCoverageFlushPending((int **)a1);
        memset_0((void *)(*(_QWORD *)(a1 + 16) + 52LL), 0, 4LL * *(unsigned int *)(*(_QWORD *)(a1 + 16) + 4LL));
        EtwpCoverageFreeStringBuffers(a1, 1);
        *(_DWORD *)(*(_QWORD *)a1 + 4LL) = 0;
        **(_DWORD **)a1 = ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v11 = *(_QWORD *)(a1 + 16);
        if ( (*(_BYTE *)(v11 + 2) & 1) == 0 )
        {
          *(_DWORD *)(MmWriteableSharedUserData + 892) = *(_DWORD *)(v11 + 24);
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        *(_DWORD *)(*(_QWORD *)a1 + 20LL) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL);
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL) = 0;
      }
      else
      {
        *(_DWORD *)(a1 + 36) |= 1u;
      }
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
}

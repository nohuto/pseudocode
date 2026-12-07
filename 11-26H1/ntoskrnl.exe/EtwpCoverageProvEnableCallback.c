/*
 * XREFs of EtwpCoverageProvEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwTelemetryCoverageReport
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     TelemetryCoverageStringHashInternal
 */

void __fastcall EtwpCoverageProvEnableCallback(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v4; // bp
  int v5; // esi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi
  __int64 v11; // rdx
  _DWORD v12[18]; // [rsp+20h] [rbp-48h] BYREF

  if ( dword_140E090E8 && (byte_140E090F8 & 1) != 0 && (qword_140E09100 & 1) == qword_140E09100 )
  {
    v4 = 1;
    v5 = 1;
    if ( !EtwpCoverageCoreTracingEnabled && dword_140E0907C < SharedUserData.TelemetryCoverageRound )
    {
      if ( !dword_140E09078 )
      {
        dword_140E09078 = TelemetryCoverageStringHashInternal(off_140E09070, v12);
      }
      EtwTelemetryCoverageReport((__int64)&off_140E09070);
    }
  }
  else
  {
    v4 = 0;
    v5 = 0;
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
  v11 = EtwpCoverageContext;
  if ( EtwpCoverageContext && EtwpCoverageCoreTracingEnabled != v5 )
  {
    if ( v4 )
    {
      *(_DWORD *)(MmWriteableSharedUserData + 892) = -256;
      *(_WORD *)(*(_QWORD *)(v11 + 16) + 2LL) |= 1u;
    }
    else
    {
      *(_DWORD *)(MmWriteableSharedUserData + 892) = *(_DWORD *)(*(_QWORD *)(EtwpCoverageContext + 16) + 24LL);
      *(_WORD *)(*(_QWORD *)(v11 + 16) + 2LL) &= ~1u;
    }
  }
  EtwpCoverageCoreTracingEnabled = v5;
  EtwpCoverageLockOwner = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCoverageLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCoverageLock);
  }
  KeAbPostRelease((ULONG_PTR)&EtwpCoverageLock);
  KeLeaveCriticalRegion();
}

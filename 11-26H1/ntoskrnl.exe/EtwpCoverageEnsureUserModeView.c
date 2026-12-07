/*
 * XREFs of EtwpCoverageEnsureUserModeView
 * Callers:
 *     EtwSetProcessTelemetryCoverage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MiUnmapViewOfSection
 *     MmMapViewOfSection
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall EtwpCoverageEnsureUserModeView(__int64 a1)
{
  _KPROCESS *Process; // r14
  struct _LIST_ENTRY *v3; // r15
  int v4; // edi
  struct _KLOCK_ENTRIES *v5; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rdi
  __int64 v10; // rcx
  __int64 *ReadyTime; // rax
  __int64 v13[5]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v14; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 v15; // [rsp+A0h] [rbp+18h] BYREF
  _KPROCESS *v16; // [rsp+A8h] [rbp+20h]

  v14 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v16 = Process;
  v15 = 0LL;
  v3 = Process[1].ProcessListEntry.Blink + 122;
  if ( RtlReadULong64FromUser((__int64)v3) )
  {
    v4 = 0;
  }
  else
  {
    v15 = 0LL;
    v13[0] = 0LL;
    v4 = MmMapViewOfSection(
           *(_QWORD *)(a1 + 8),
           (__int64)Process,
           (unsigned __int64 *)&v14,
           0LL,
           0LL,
           &v15,
           v13,
           1,
           0,
           2);
    if ( v4 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v7 = (AutoBoost *)KeAbPreAcquire((__int64)&EtwpCoverageLock, 0LL, 0LL, v5);
      v9 = v7;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&EtwpCoverageLock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(&EtwpCoverageLock, v7, (struct _KTHREAD *)&EtwpCoverageLock);
      }
      if ( v9 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v9, v8);
        }
        else
        {
          *((_BYTE *)v9 + 10) = 1;
        }
      }
      EtwpCoverageLockOwner = (__int64)KeGetCurrentThread();
      if ( !RtlReadULong64FromUser((__int64)v3) )
      {
        RtlWriteULong64ToUser(v3, v14);
        v14 = 0LL;
      }
      v10 = 0LL;
      ReadyTime = (__int64 *)Process[1].ReadyTime;
      if ( ReadyTime )
      {
        v10 = *ReadyTime;
      }
      if ( v10 )
      {
        RtlWriteULongToUser((_DWORD *)(v10 + 1116), v14);
      }
      v4 = 0;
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
  if ( v14 )
  {
    MiUnmapViewOfSection(Process, v14, 0, 0);
  }
  return (unsigned int)v4;
}

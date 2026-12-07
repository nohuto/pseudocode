/*
 * XREFs of VidMmRequestWorkerThreadStatus
 * Callers:
 *     ?ResumeWorkerThread@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?SuspendWorkerThread@VIDMM_GLOBAL@@QEAAXW4VIDMM_WORKER_THREAD_SUSPEND_REASON@@@Z
 *     VidMmInitializeWorkerThread
 *     VidMmTerminateWorkerThread
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidMmTransitionToState
 */

void __fastcall VidMmRequestWorkerThreadStatus(__int64 a1, unsigned __int8 a2, char a3)
{
  __int64 v4; // rbx
  unsigned __int64 *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8

  v4 = a2;
  v6 = (unsigned __int64 *)(a1 + 136);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v6, 0);
  v6[1] = (unsigned __int64)KeGetCurrentThread();
  if ( *(_BYTE *)(a1 + 212) != 5 || a3 || (_BYTE)v4 == 3 )
  {
    if ( *(_BYTE *)(a1 + 213) != (_BYTE)v4 )
    {
      VidMmTransitionToState((__int64 *)a1, v4);
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, v4);
    WdLogGlobalForLineNumber = 1474;
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"Rejecting request to change VidMm worker thread state to %d.",
      v4,
      0LL,
      0LL,
      0LL);
  }
  v6[1] = 0LL;
  ExReleasePushLockExclusiveEx(v6, 0);
  KeLeaveCriticalRegion();
}

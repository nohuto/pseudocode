/*
 * XREFs of PopDripsWatchdogInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     PopCapturePlatformRole
 *     PopDripsWatchdogInitializeCallbackTimer
 *     PopInitializeTimer
 *     PopIsDirectedDripsEnabled
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

__int64 PopDripsWatchdogInitialize()
{
  ULONG_PTR v0; // rax
  KSPIN_LOCK *v1; // rdi
  unsigned __int16 *v2; // rax
  __int64 v3; // rsi
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v5; // bx
  int v6; // edx
  int v7; // eax
  int v8; // r8d
  __int64 result; // rax
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  if ( (unsigned __int64)&PopDripsWatchdogContext < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&PopDripsWatchdogContext) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&PopDripsWatchdogContext, retaddr);
  }
  memset_0(&PopDripsWatchdogContext.OwnerTable, 0, 0x50uLL);
  v0 = 0LL;
  PopDripsWatchdogContext.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&PopDripsWatchdogContext;
  PopDripsWatchdogContext.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&PopDripsWatchdogContext;
  PopDripsWatchdogContext.SharedWaiters = 0LL;
  PopDripsWatchdogContext.ExclusiveWaiters = 0LL;
  PopDripsWatchdogContext.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v1 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase
      && (v2 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v3 = (__int64)v2) != 0) )
    {
      RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v1, v2);
      v5 = RecordedStackTraceIndex;
      if ( !RecordedStackTraceIndex )
      {
        RtlStdReleaseStackTrace((__int64)v1, v3);
      }
    }
    else
    {
      v5 = 0;
    }
    v0 = v5;
  }
  PopDripsWatchdogContext.CreatorBackTraceIndex = v0;
  HIDWORD(PopDripsWatchdogContext.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&PopDripsWatchdogContext);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&PopDripsWatchdogContext, 0, 0);
  }
  if ( !PopPlatformAoAcCapabilityInitialized || !PopPlatformAoAc )
  {
    goto LABEL_23;
  }
  if ( (unsigned __int8)PopIsDirectedDripsEnabled() )
  {
    v7 = PopCapturePlatformRole();
    if ( v7 != 2 && v7 != 8 )
    {
      v6 = v8 | 0x101;
    }
  }
  dword_140F0CB8C = v6;
  result = PopDripsWatchdogInitializeCallbackTimer();
  if ( (int)result >= 0 )
  {
    if ( PopDripsWatchdogTimeout )
    {
      dword_140F0CD50 = PopDripsWatchdogTimeout;
      PopInitializeTimer(
        (unsigned __int64)&unk_140F0CCA0,
        (__int64)PopDripsWatchdogTimerCallback,
        (__int64)&PopDripsWatchdogContext,
        (__int64)PopDripsWatchdogDiagnosticWorker,
        (__int64)&PopDripsWatchdogContext);
      dword_140F0CD54 |= 1u;
    }
    dword_140F0CB88 |= 2u;
LABEL_23:
    dword_140F0CB88 |= 1u;
    return 0LL;
  }
  return result;
}

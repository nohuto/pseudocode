/*
 * XREFs of PopInitializeAdpm
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     ExSubscribeWnfStateChange
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     PopAdaptiveInitializeBootContext
 *     PopExtendConnectionState
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

NTSTATUS PopInitializeAdpm()
{
  ULONG_PTR v0; // rax
  KSPIN_LOCK *v1; // rdi
  unsigned __int16 *v2; // rax
  __int64 v3; // rsi
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v5; // bx
  NTSTATUS result; // eax
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned __int64)&PopAdpmLock < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&PopAdpmLock) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&PopAdpmLock, retaddr);
  }
  memset_0(&PopAdpmLock.OwnerTable, 0, 0x50uLL);
  v0 = 0LL;
  PopAdpmLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&PopAdpmLock;
  PopAdpmLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&PopAdpmLock;
  PopAdpmLock.SharedWaiters = 0LL;
  PopAdpmLock.ExclusiveWaiters = 0LL;
  PopAdpmLock.SpinLock = 0LL;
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
  PopAdpmLock.CreatorBackTraceIndex = v0;
  HIDWORD(PopAdpmLock.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&PopAdpmLock);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&PopAdpmLock, 0, 0);
  }
  memset_0(PopAdaptiveContext, 0, 0x50uLL);
  dword_140F0CEF8 = -1;
  dword_140F0CEFC = 3;
  PopMaximumConnectionSessions = 0;
  PopConnectionState = 0LL;
  PopExtendConnectionState(0);
  PopAdaptiveUpdateIdleContextWorkItem.Parameter = 0LL;
  PopAdaptiveUpdateIdleContextWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopAdaptiveUpdateIdleContextWorker;
  PopAdaptiveUpdateIdleContextWorkItem.List.Flink = 0LL;
  result = ExSubscribeWnfStateChange(
             &v8,
             &WNF_HPM_GLOBAL_HUMAN_PRESENCE_STATE,
             1,
             0,
             (__int64)&PopAdaptiveWnfCallback,
             0LL);
  if ( !CmNtSkipRegistryInit )
  {
    return PopAdaptiveInitializeBootContext();
  }
  return result;
}

/*
 * XREFs of PiDmaGuardQueueInitialize
 * Callers:
 *     PiDmaGuardInitialize
 * Callees:
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

__int64 PiDmaGuardQueueInitialize()
{
  ULONG_PTR v0; // rax
  KSPIN_LOCK *v1; // rdi
  unsigned __int16 *v2; // rax
  __int64 v3; // rsi
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v5; // bx
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned __int64)&PipDgqListLock < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&PipDgqListLock) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&PipDgqListLock, retaddr);
  }
  memset_0(&PipDgqListLock.OwnerTable, 0, 0x50uLL);
  v0 = 0LL;
  PipDgqListLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&PipDgqListLock;
  PipDgqListLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&PipDgqListLock;
  PipDgqListLock.SharedWaiters = 0LL;
  PipDgqListLock.ExclusiveWaiters = 0LL;
  PipDgqListLock.SpinLock = 0LL;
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
  PipDgqListLock.CreatorBackTraceIndex = v0;
  HIDWORD(PipDgqListLock.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&PipDgqListLock);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&PipDgqListLock, 0, 0);
  }
  qword_140F83A08 = (__int64)&PipDgqListHead;
  PipDgqListHead = &PipDgqListHead;
  return 0LL;
}

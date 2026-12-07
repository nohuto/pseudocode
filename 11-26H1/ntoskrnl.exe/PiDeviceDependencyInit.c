/*
 * XREFs of PiDeviceDependencyInit
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     PnpAcquireDependencyRelationsLock
 *     PnpReleaseDependencyRelationsLock
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

__int64 PiDeviceDependencyInit()
{
  ULONG_PTR v0; // rax
  KSPIN_LOCK *v1; // rdi
  unsigned __int16 *v2; // rax
  __int64 v3; // rsi
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v5; // bx
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned __int64)&PiDependencyRelationsLock < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&PiDependencyRelationsLock) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&PiDependencyRelationsLock, retaddr);
  }
  memset_0(&PiDependencyRelationsLock.OwnerTable, 0, 0x50uLL);
  v0 = 0LL;
  PiDependencyRelationsLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&PiDependencyRelationsLock;
  PiDependencyRelationsLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&PiDependencyRelationsLock;
  PiDependencyRelationsLock.SharedWaiters = 0LL;
  PiDependencyRelationsLock.ExclusiveWaiters = 0LL;
  PiDependencyRelationsLock.SpinLock = 0LL;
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
  PiDependencyRelationsLock.CreatorBackTraceIndex = v0;
  HIDWORD(PiDependencyRelationsLock.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&PiDependencyRelationsLock);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&PiDependencyRelationsLock, 0, 0);
  }
  PiDependencyEdgeWriteLock = 0LL;
  PnpAcquireDependencyRelationsLock(1);
  qword_140F86158 = (__int64)&PiDependencyNodeListHead;
  PiDependencyNodeListHead = (__int64)&PiDependencyNodeListHead;
  qword_140F86178 = (__int64)&PiDependencyNodeEmptyList;
  PiDependencyNodeEmptyList = (__int64)&PiDependencyNodeEmptyList;
  qword_140F86168 = (__int64)&PiRebuildPowerRelationsQueue;
  PiRebuildPowerRelationsQueue = (__int64)&PiRebuildPowerRelationsQueue;
  PnpReleaseDependencyRelationsLock();
  return 0LL;
}

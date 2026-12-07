/*
 * XREFs of SepInitializeWorkList
 * Callers:
 *     SepInitializationPhase0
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

char SepInitializeWorkList()
{
  ULONG_PTR v0; // rax
  KSPIN_LOCK *v1; // rbx
  unsigned __int16 *v2; // rax
  __int64 v3; // rsi
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v5; // di
  ULONG_PTR v6; // rax
  KSPIN_LOCK *v7; // rbx
  unsigned __int16 *v8; // rax
  __int64 v9; // rsi
  int v10; // eax
  unsigned __int16 v11; // di
  char result; // al
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  if ( (unsigned __int64)&stru_140E682C0 < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&stru_140E682C0) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&stru_140E682C0, retaddr);
  }
  memset_0(&stru_140E682C0, 0, sizeof(stru_140E682C0));
  v0 = 0LL;
  stru_140E682C0.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&stru_140E682C0;
  stru_140E682C0.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&stru_140E682C0;
  stru_140E682C0.SharedWaiters = 0LL;
  stru_140E682C0.ExclusiveWaiters = 0LL;
  stru_140E682C0.SpinLock = 0LL;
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
  stru_140E682C0.CreatorBackTraceIndex = v0;
  HIDWORD(stru_140E682C0.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&stru_140E682C0);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&stru_140E682C0, 0, 0);
  }
  qword_140E68328 = 0LL;
  qword_140E682A8 = (__int64)&SepLsaAuditQueueInfo;
  SepLsaAuditQueueInfo = (__int64)&SepLsaAuditQueueInfo;
  qword_140E682B8 = (__int64)&qword_140E682B0;
  qword_140E682B0 = (__int64)&qword_140E682B0;
  qword_140E68370 = (__int64)SepAdtDetermineInsertQueue;
  word_140E68380 = 3;
  qword_140E68378 = (__int64)ExFreePool;
  if ( (unsigned __int64)&stru_140E680C0 < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&stru_140E680C0) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&stru_140E680C0, retaddr);
  }
  memset_0(&stru_140E680C0, 0, sizeof(stru_140E680C0));
  v6 = 0LL;
  stru_140E680C0.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&stru_140E680C0;
  stru_140E680C0.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&stru_140E680C0;
  stru_140E680C0.SharedWaiters = 0LL;
  stru_140E680C0.ExclusiveWaiters = 0LL;
  stru_140E680C0.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v7 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase
      && (v8 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v9 = (__int64)v8) != 0) )
    {
      v10 = RtlpStdGetRecordedStackTraceIndex(v7, v8);
      v11 = v10;
      if ( !v10 )
      {
        RtlStdReleaseStackTrace((__int64)v7, v9);
      }
    }
    else
    {
      v11 = 0;
    }
    v6 = v11;
  }
  stru_140E680C0.CreatorBackTraceIndex = v6;
  HIDWORD(stru_140E680C0.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&stru_140E680C0);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&stru_140E680C0, 0, 0);
  }
  qword_140E68178 = (__int64)ExFreePool;
  qword_140E680A8 = (__int64)&SepLsaDeletedLogonQueueInfo;
  result = 1;
  SepLsaDeletedLogonQueueInfo = (__int64)&SepLsaDeletedLogonQueueInfo;
  word_140E68180 = 1;
  return result;
}

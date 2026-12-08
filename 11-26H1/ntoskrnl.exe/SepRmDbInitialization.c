/*
 * XREFs of SepRmDbInitialization
 * Callers:
 *     SepInitializationPhase0
 * Callees:
 *     ExAllocatePool2
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     SepBuildDefaultCap
 *     SepCreateLogonSessionTrack
 */

char SepRmDbInitialization()
{
  __int64 i; // rbp
  __int64 v1; // r14
  _ERESOURCE *v2; // rbx
  __int64 v3; // rax
  bool v4; // zf
  KSPIN_LOCK *v5; // rdi
  unsigned __int16 v6; // si
  unsigned __int16 *v7; // rax
  __int64 v8; // r15
  int RecordedStackTraceIndex; // eax
  ULONG_PTR v10; // rax
  KSPIN_LOCK *v11; // rbx
  unsigned __int16 *v12; // rax
  __int64 v13; // rsi
  int v14; // eax
  unsigned __int16 v15; // di
  PVOID Pool2; // rax
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  for ( i = 0LL; i != 4; ++i )
  {
    v1 = 104 * i;
    v2 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * i);
    if ( (unsigned __int64)v2 < 0xFFFF800000000000uLL
      || MmDeterminePoolType((unsigned __int64)&SepRmDbLock + 104 * i) == 256 )
    {
      ExpTraceLogBadResourceAddress((__int64)&SepRmDbLock + 104 * i, retaddr);
    }
    memset_0((char *)&SepRmDbLock + v1 + 8, 0, 0x60uLL);
    v3 = 0LL;
    *(_QWORD *)((char *)&SepRmDbLock + v1 + 8) = v2;
    v4 = (NtGlobalFlag & 0x2000) == 0;
    v2->SystemResourcesList.Flink = &v2->SystemResourcesList;
    *(_QWORD *)((char *)&SepRmDbLock + v1 + 32) = 0LL;
    *(_QWORD *)((char *)&SepRmDbLock + v1 + 40) = 0LL;
    *(_QWORD *)((char *)&SepRmDbLock + v1 + 96) = 0LL;
    if ( !v4 )
    {
      v5 = RtlpStackTraceDatabase;
      if ( RtlpStackTraceDatabase )
      {
        v7 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
        v8 = (__int64)v7;
        if ( v7 )
        {
          RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v5, v7);
          v6 = RecordedStackTraceIndex;
          if ( !RecordedStackTraceIndex )
          {
            RtlStdReleaseStackTrace((__int64)v5, v8);
          }
        }
        else
        {
          v6 = 0;
        }
      }
      else
      {
        v6 = 0;
      }
      v3 = v6;
    }
    *(_QWORD *)((char *)&SepRmDbLock + v1 + 88) = v3;
    *(_DWORD *)((char *)&SepRmDbLock + v1 + 84) = -1;
    ExpAddResourceToSystemResourceList(v2);
    __incgsdword(0x9118u);
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      PerfLogExecutiveResourceInitialize(0x10008u, (__int64)v2, 0, 0);
    }
  }
  if ( (unsigned __int64)&SepRmGlobalSaclLock < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&SepRmGlobalSaclLock) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&SepRmGlobalSaclLock, retaddr);
  }
  memset_0(&SepRmGlobalSaclLock.OwnerTable, 0, 0x50uLL);
  v10 = 0LL;
  SepRmGlobalSaclLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&SepRmGlobalSaclLock;
  SepRmGlobalSaclLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&SepRmGlobalSaclLock;
  SepRmGlobalSaclLock.SharedWaiters = 0LL;
  SepRmGlobalSaclLock.ExclusiveWaiters = 0LL;
  SepRmGlobalSaclLock.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v11 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase
      && (v12 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v13 = (__int64)v12) != 0) )
    {
      v14 = RtlpStdGetRecordedStackTraceIndex(v11, v12);
      v15 = v14;
      if ( !v14 )
      {
        RtlStdReleaseStackTrace((__int64)v11, v13);
      }
    }
    else
    {
      v15 = 0;
    }
    v10 = v15;
  }
  SepRmGlobalSaclLock.CreatorBackTraceIndex = v10;
  HIDWORD(SepRmGlobalSaclLock.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&SepRmGlobalSaclLock);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&SepRmGlobalSaclLock, 0, 0);
  }
  SepRmNotifyMutex.Count = 1;
  SepRmNotifyMutex.Owner = 0LL;
  SepRmNotifyMutex.Contention = 0;
  LOWORD(SepRmNotifyMutex.Event.Header.Lock) = 1;
  SepRmNotifyMutex.Event.Header.Size = 6;
  SepRmNotifyMutex.Event.Header.SignalState = 0;
  SepRmNotifyMutex.Event.Header.WaitListHead.Blink = &SepRmNotifyMutex.Event.Header.WaitListHead;
  SepRmNotifyMutex.Event.Header.WaitListHead.Flink = &SepRmNotifyMutex.Event.Header.WaitListHead;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'sLeS');
  SepLogonSessions = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  memset_0(Pool2, 0, 0x80uLL);
  if ( (int)SepCreateLogonSessionTrack((__int64)&SeSystemAuthenticationId) < 0 )
  {
    return 0;
  }
  if ( (int)SepCreateLogonSessionTrack((__int64)&SeAnonymousAuthenticationId) < 0 )
  {
    return 0;
  }
  SepRmAuditingEnabled = 0;
  memset_0(SeAuditingState, 0, 0x78uLL);
  byte_140F096E4 = 1;
  SepRmCapTableLock = 0LL;
  SepRmEnforceCap = 0;
  if ( (int)SepBuildDefaultCap() < 0 )
  {
    return 0;
  }
  dword_140FD8F54 = 1;
  return 1;
}

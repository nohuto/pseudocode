/*
 * XREFs of FsRtlInitSystem
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExInitializePagedLookasideList
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     FsFilterInit
 *     FsRtlGetCompatibilityModeValue
 *     FsRtlInitializeDedupChange
 *     FsRtlInitializeFileLocks
 *     FsRtlInitializeLargeMcbs
 *     FsRtlInitializeOplockPerf
 *     FsRtlInitializeSmssEvent
 *     FsRtlInitializeTieringHeat
 *     FsRtlInitializeTunnels
 *     FsRtlInitializeWorkerThread
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

bool FsRtlInitSystem()
{
  __int64 i; // rdi
  _ERESOURCE *v1; // rbx
  ULONG_PTR v2; // rax
  KSPIN_LOCK *v3; // rbp
  unsigned __int16 *v4; // rax
  __int64 v5; // r14
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v7; // si
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 retaddr; // [rsp+68h] [rbp+0h]
  int v11; // [rsp+70h] [rbp+8h] BYREF

  v11 = 0;
  ValueName = 0LL;
  FsRtlPagingIoResources = (__int64)ExAllocatePoolWithTag((POOL_TYPE)1552, 0x680uLL, 'trSF');
  for ( i = 0LL; i != 16; ++i )
  {
    v1 = (_ERESOURCE *)(FsRtlPagingIoResources + 104 * i);
    if ( (unsigned __int64)v1 < 0xFFFF800000000000uLL || MmDeterminePoolType(FsRtlPagingIoResources + 104 * i) == 256 )
    {
      ExpTraceLogBadResourceAddress((__int64)v1, retaddr);
    }
    memset_0(v1, 0, sizeof(_ERESOURCE));
    v2 = 0LL;
    v1->SystemResourcesList.Blink = &v1->SystemResourcesList;
    v1->SystemResourcesList.Flink = &v1->SystemResourcesList;
    v1->SharedWaiters = 0LL;
    v1->ExclusiveWaiters = 0LL;
    v1->SpinLock = 0LL;
    if ( (NtGlobalFlag & 0x2000) != 0 )
    {
      v3 = RtlpStackTraceDatabase;
      if ( RtlpStackTraceDatabase
        && (v4 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v5 = (__int64)v4) != 0) )
      {
        RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v3, v4);
        v7 = RecordedStackTraceIndex;
        if ( !RecordedStackTraceIndex )
        {
          RtlStdReleaseStackTrace((__int64)v3, v5);
        }
      }
      else
      {
        v7 = 0;
      }
      v2 = v7;
    }
    v1->CreatorBackTraceIndex = v2;
    HIDWORD(v1->Reserved2) = -1;
    ExpAddResourceToSystemResourceList(v1);
    __incgsdword(0x9118u);
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      PerfLogExecutiveResourceInitialize(0x10008u, (__int64)v1, 0, 0);
    }
  }
  FsRtlInitializeTunnels();
  FsRtlInitializeFileLocks();
  FsRtlInitializeLargeMcbs();
  ExInitializePagedLookasideList(&FsRtlEcpListLookaside, 0LL, 0LL, 0, 0x18uLL, 'leSF', 0);
  FsRtlpUncSemaphore.Header.Type = 5;
  FsRtlpUncSemaphore.Header.WaitListHead.Blink = &FsRtlpUncSemaphore.Header.WaitListHead;
  FsRtlpUncSemaphore.Header.WaitListHead.Flink = &FsRtlpUncSemaphore.Header.WaitListHead;
  FsRtlpUncSemaphore.Header.Size = 8;
  ValueName.Buffer = L"Win95TruncatedExtensions";
  FsRtlpUncSemaphore.Header.SignalState = 1;
  FsRtlpUncSemaphore.Limit = 0x7FFFFFFF;
  *(_DWORD *)&ValueName.Length = 3276848;
  if ( FsRtlGetCompatibilityModeValue(&ValueName, &v11) >= 0 && v11 )
  {
    BYTE2(NlsMbCodePageTag) = 0;
  }
  if ( FsRtlInitializeWorkerThread() < 0 || (int)FsFilterInit() < 0 || FsRtlInitializeSmssEvent() < 0 )
  {
    return 0;
  }
  FsRtlInitializeTieringHeat();
  FsRtlInitializeDedupChange();
  return (int)FsRtlInitializeOplockPerf() >= 0;
}

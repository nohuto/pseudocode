/*
 * XREFs of CcInitializeCacheManager
 * Callers:
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     CcCreatePartition
 *     CcInitializeBcbProfiler
 *     CcInitializeProcessor
 *     CcInitializeTelemetry
 *     CcInitializeVacbs
 *     CcInitPerVolumeParameters
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGenRandom
 *     ExInitializeLookasideListExInternal
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializeSystemLookasideList
 *     FsRtlIsMobileOS
 *     PoRegisterCoalescingCallback
 */

char __fastcall CcInitializeCacheManager(int a1)
{
  int v2; // esi
  char *Partition; // rax
  PVOID Pool2; // rax
  int v10; // ecx
  unsigned int v11; // ebx
  int v12; // ecx
  int v13; // eax

  if ( a1 == 2 )
  {
    CcInitializeTelemetry(2);
    return 1;
  }
  else
  {
    v2 = (unsigned __int8)dword_140FC022C;
    CcMasterLock = 0LL;
    CcChangeSharedCacheMapFileLock = 0LL;
    CcMaxNestingLevel = 2;
    CcMaxAsyncReadWorkerThreads = 100;
    if ( (_BYTE)dword_140FC022C )
    {
      CcMaxNumberCompleteAsyncReadExWorkItems = 500;
      CcMaxCachemapUninitWorkerThreads = 8;
    }
    else
    {
      CcMaxAsyncReadWorkerThreads = 50;
      if ( FsRtlIsMobileOS() )
      {
        CcMaxAsyncReadWorkerThreads = 10;
      }
      CcMaxNumberCompleteAsyncReadExWorkItems = 50;
      if ( FsRtlIsMobileOS() )
      {
        CcMaxNumberCompleteAsyncReadExWorkItems = 9;
      }
      CcMaxCachemapUninitWorkerThreads = 4;
    }
    CcInitPerVolumeParameters();
    CcInitializeVacbs();
    CcGlobalPartitionLock = 0LL;
    CcNumberNumaNodes = (unsigned __int16)(KeNumberNodes - 1) + 1;
    Partition = CcCreatePartition(PspSystemPartition);
    if ( !Partition )
    {
      KeBugCheckEx(0x34u, 0x402B9uLL, 0LL, 0LL, 0LL);
    }
    CcPartitionCount = 1;
    *((_QWORD *)PspSystemPartition + 1) = Partition;
    CcSystemPartitionDirtyPageStatistics = (__int64)(Partition + 1056);
    CcSystemPartitionDirtyPageThresholds = (__int64)(Partition + 1080);
    _mm_lfence();
    CcInitializeBcbProfiler();
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'XcpD');
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
      ExGenRandom(0);
      _RAX = 2147483656LL;
      __asm { cpuid }
    }
    CcBcbTrimNotificationListLock.Count = 1;
    CcBcbTrimNotificationListLock.Owner = 0LL;
    CcBcbTrimNotificationListLock.Contention = 0;
    LOWORD(CcBcbTrimNotificationListLock.Event.Header.Lock) = 1;
    CcIdleDelayTick = 0x989680 / KeMaximumIncrement;
    qword_140F88758 = (__int64)&CcVolumeCacheMapList;
    CcVolumeCacheMapList = (__int64)&CcVolumeCacheMapList;
    CcBcbTrimNotificationListLock.Event.Header.WaitListHead.Blink = &CcBcbTrimNotificationListLock.Event.Header.WaitListHead;
    CcBcbTrimNotificationListLock.Event.Header.WaitListHead.Flink = &CcBcbTrimNotificationListLock.Event.Header.WaitListHead;
    qword_140F887B8 = (__int64)&CcBcbTrimNotificationList;
    CcBcbTrimNotificationList = (__int64)&CcBcbTrimNotificationList;
    CcBcbTrimNotificationListLock.Event.Header.Size = 6;
    CcBcbTrimNotificationListLock.Event.Header.SignalState = 0;
    CcAggressiveZeroThreshold = 4;
    CcMaxLazyWritePages = v2 != 0 ? 2048 : 256;
    CcExtraWBThreadDelay = v2 != 0 ? 5000000 : 10000000;
    if ( (unsigned int)(CcMaxLazyWritePagesOverride - 1) <= 0x7FFF )
    {
      CcMaxLazyWritePages = CcMaxLazyWritePagesOverride;
    }
    v10 = 5;
    CcAggressiveZeroCount = 0;
    CcCoalescingFlushEvent = 1;
    if ( CcAzure_SoftThrottleDelayInMs )
    {
      v10 = CcAzure_SoftThrottleDelayInMs;
    }
    byte_140F88782 = 6;
    CcSoftThrottleDelay = v10;
    qword_140F88790 = (__int64)&qword_140F88788;
    qword_140F88788 = (__int64)&qword_140F88788;
    dword_140F88784 = 0;
    ExInitializeSystemLookasideList((__int64)&CcTwilightLookasideList, 512, 160, 1800889155, v2 != 0 ? 256 : 128);
    CcMaxWorklessLazywriteScans = 1;
    v11 = 0;
    CcMaxZeroTransferSize = v2 != 0 ? 0x2000000 : 0x100000;
    while ( v11 < (unsigned int)KeNumberProcessors_0 )
    {
      if ( (int)CcInitializeProcessor(KiProcessorBlock[v11]) < 0 )
      {
        KeBugCheckEx(0x34u, 0x34FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      ++v11;
    }
    CcDbgNumberOfFailedWorkQueueEntryAllocations = 0;
    ExInitializeNPagedLookasideListInternal(
      (unsigned __int64)&CcBitmapLookasideList,
      0LL,
      0LL,
      512,
      1024,
      1833067331,
      0,
      0);
    CcDbgNumberOfFailedBitmapAllocations = 0;
    ExInitializeNPagedLookasideListInternal(
      (unsigned __int64)&CcVacbLevelLookasideList,
      0LL,
      0LL,
      512,
      1032,
      1817600835,
      0,
      0);
    ExInitializeNPagedLookasideListInternal(
      (unsigned __int64)&CcVacbLevelWithBcbListHeadsLookasideList,
      0LL,
      0LL,
      512,
      2056,
      1817600835,
      0,
      0);
    ExInitializeLookasideListExInternal(
      &CcSharedCacheMapLookasideList.L.ListHead,
      0LL,
      0LL,
      512,
      1,
      0x268uLL,
      1666409283,
      0,
      0);
    ExInitializeLookasideListExInternal(
      &CcPrivateCacheMapLookasideList.L.ListHead,
      0LL,
      0LL,
      512,
      0,
      0x78uLL,
      1666212675,
      0,
      0);
    CcExternalCacheListLock = 0LL;
    qword_140F88808 = (__int64)&CcExternalCacheList;
    CcExternalCacheList = (__int64)&CcExternalCacheList;
    if ( CcRemoteFileDPInlineFlushThreshold != -1
      && ((unsigned int)CcRemoteFileDPInlineFlushThreshold < 0x8000
       || (unsigned __int64)(unsigned int)CcRemoteFileDPInlineFlushThreshold > *(_QWORD *)(*((_QWORD *)qword_140E2EF88
                                                                                           + **(unsigned __int16 **)PspSystemPartition)
                                                                                         + 22288LL)) )
    {
      CcRemoteFileDPInlineFlushThreshold = 1310720;
    }
    v12 = CcUnmapBehindLength;
    if ( (unsigned int)(CcUnmapBehindLength - 1) > 0x7F )
    {
      v12 = 8;
    }
    CcUnmapBehindLength = v12 << 20;
    if ( !CcAzure_LargeWriteSize
      || (v13 = CcAzure_LargeWriteSize << 10, CcAzure_LargeWriteSize << 10 <= (unsigned int)CcAzure_LargeWriteSize) )
    {
      v13 = 0;
    }
    CcAzure_LargeWriteSize = v13;
    if ( (unsigned int)CcAzure_SoftThrottleLargeWriteAtPct >= 0x65 )
    {
      CcAzure_SoftThrottleLargeWriteAtPct = 0;
    }
    if ( (unsigned int)CcAzure_LazyWriterPercentageOfNumProcs >= 0x65 )
    {
      CcAzure_LazyWriterPercentageOfNumProcs = 0;
    }
    CcInitializeTelemetry(1);
    qword_140F886D0 = 0LL;
    CcTestControlData = 0LL;
    if ( (int)PoRegisterCoalescingCallback((__int64)CcCoalescingCallBack, 1, &CcCoalescingRegistration, 0LL) < 0 )
    {
      KeBugCheckEx(0x34u, 0x3F9uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( (unsigned int)(CcClientDTPDenominator - 2) > 6 )
    {
      CcClientDTPDenominator = 8;
    }
    if ( CcEnableLoggingOverride != -1 )
    {
      if ( CcEnableLoggingOverride )
      {
        if ( (CcEnableLoggingOverride & 1) != 0 )
        {
          CcEnableLoggingFlags |= 1u;
        }
      }
      else
      {
        CcEnableLoggingFlags = 0;
      }
    }
    CcInitializationComplete = 1;
    return 1;
  }
}

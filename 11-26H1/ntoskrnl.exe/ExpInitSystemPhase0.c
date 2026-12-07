/*
 * XREFs of ExpInitSystemPhase0
 * Callers:
 *     ExInitSystem
 * Callees:
 *     ExGetSuiteMask
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     Feature_HeapKernelInitConsolidation__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlInitializeKernelHeapManager
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

char ExpInitSystemPhase0()
{
  ULONG_PTR v0; // rax
  KSPIN_LOCK *v1; // rdi
  unsigned __int16 *v2; // rax
  __int64 v3; // rsi
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v5; // bx
  bool v6; // cl
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  *(_WORD *)(MmWriteableSharedUserData + 726) = 10;
  qword_140EFF7D8 = (__int64)&ExpSystemResourcesList;
  ExpSystemResourcesList = (__int64)&ExpSystemResourcesList;
  ExpEnvironmentLock.Event.Header.WaitListHead.Blink = &ExpEnvironmentLock.Event.Header.WaitListHead;
  ExpEnvironmentLock.Event.Header.WaitListHead.Flink = &ExpEnvironmentLock.Event.Header.WaitListHead;
  qword_140EFF7A8 = (__int64)&ExNPagedLookasideListHead;
  ExNPagedLookasideListHead = (__int64)&ExNPagedLookasideListHead;
  qword_140EFF7B8 = (__int64)&ExPagedLookasideListHead;
  ExPagedLookasideListHead = (__int64)&ExPagedLookasideListHead;
  qword_140F03C68 = (__int64)&ExpFirmwareTableProviderListHead;
  ExpFirmwareTableProviderListHead = (__int64)&ExpFirmwareTableProviderListHead;
  ExpTimeout = -40000000LL;
  ExpEnvironmentLock.Count = 1;
  ExpEnvironmentLock.Owner = 0LL;
  ExpEnvironmentLock.Contention = 0;
  LOWORD(ExpEnvironmentLock.Event.Header.Lock) = 1;
  ExpEnvironmentLock.Event.Header.Size = 6;
  ExpEnvironmentLock.Event.Header.SignalState = 0;
  ExNPagedLookasideLock = 0LL;
  ExPagedLookasideLock = 0LL;
  if ( (unsigned __int64)&ExpFirmwareTableResource < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&ExpFirmwareTableResource) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&ExpFirmwareTableResource, retaddr);
  }
  memset_0(&ExpFirmwareTableResource.OwnerTable, 0, 0x50uLL);
  v0 = 0LL;
  ExpFirmwareTableResource.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&ExpFirmwareTableResource;
  ExpFirmwareTableResource.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&ExpFirmwareTableResource;
  ExpFirmwareTableResource.SharedWaiters = 0LL;
  ExpFirmwareTableResource.ExclusiveWaiters = 0LL;
  ExpFirmwareTableResource.SpinLock = 0LL;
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
  ExpFirmwareTableResource.CreatorBackTraceIndex = v0;
  HIDWORD(ExpFirmwareTableResource.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&ExpFirmwareTableResource);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&ExpFirmwareTableResource, 0, 0);
  }
  v6 = (*(_DWORD *)(KeLoaderBlock_0 + 264) & 4) != 0;
  ExpConDrvLoadLock = 0LL;
  ExpFirmwarePageProtectionSupported = v6;
  if ( CmSuiteBufferType == 7 )
  {
    v7 = MmWriteableSharedUserData;
    *(_DWORD *)(v7 + 720) = ExGetSuiteMask((char *)CmSuiteBuffer, ExpMultiUserTS);
  }
  if ( !(unsigned int)Feature_HeapKernelInitConsolidation__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlInitializeKernelHeapManager();
  }
  v8 = *(_QWORD *)(KeLoaderBlock_0 + 240);
  if ( *(_QWORD *)(v8 + 3760) )
  {
    ExpLuid = *(_QWORD *)(v8 + 3760);
  }
  return 1;
}

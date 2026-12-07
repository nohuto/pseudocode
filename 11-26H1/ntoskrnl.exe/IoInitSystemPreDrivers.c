/*
 * XREFs of IoInitSystemPreDrivers
 * Callers:
 *     IoInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     AstInitializeBloomFilter
 *     BapdRecordFirmwareBootStats
 *     BootApplicationPersistentDataProcess
 *     CmIsStateSeparationDevModeEnabled
 *     EtwInitialize
 *     EtwRegister
 *     EtwTraceLeapSecondDataParseFailure
 *     EtwTraceLeapSecondDataUpdate
 *     EtwWriteStartScenario
 *     ExAllocatePool2
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializeSystemLookasideList
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     ExQueueWorkItem
 *     ExRegisterHost
 *     Feature_IoMgr_FileObject_Process_FastRef__private_IsEnabledDeviceUsageNoInline
 *     Feature_IoMgr_Force_TransferCount_Update_Thread__private_IsEnabledDeviceUsageNoInline
 *     FsRtlInitExtraCreateParameterLookasideList
 *     HeadlessKernelAddLogEntry
 *     HvlPhase2Initialize
 *     IoInitializeLiveDump
 *     IoInitializeProcessor
 *     IopCreatePassiveInterruptRealtimeThreads
 *     IopCreateRootDirectories
 *     IopDumpTraceForceDumpDisabled
 *     IopInitCrashDumpDuringSysInit
 *     IopInitDumpCapsuleSupport
 *     IopInitializeBootDrivers
 *     IopInitializeBugCheckDriverData
 *     IopInitializeDumpPolicySettings
 *     IopInitializePlugPlayServices
 *     IopInitializeReserveIrps
 *     IopInitializeSessionNotifications
 *     IopInitializeSystemVariableService
 *     IopInitializeTriageDumpData
 *     IopLiveDumpTraceDumpDisabledOnBoot
 *     IopProtectSystemPartition
 *     IopQueryPassiveInterruptRegistryOptions
 *     IopQueryProcessorInitValues
 *     IopReassignSystemRoot
 *     IopRemoveDumpCapsuleSupport
 *     IopStoreArcInformation
 *     IopTraceCrashDumpDisabledOnBoot
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheck
 *     KeInitializeQueue
 *     KeInitSystem
 *     KeOptimizeSpecCtrlSettings
 *     KeQueryActiveProcessorCountEx
 *     KeReleaseSpinLock
 *     KitpInitAitSampleRate
 *     KseInitialize
 *     McGenEventRegister_EtwRegister
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset_0
 *     MiLogBadMapper
 *     MmDeterminePoolType
 *     MmInitializeImageViewExtension
 *     MmRegisterHotPatches
 *     NtCreateEvent
 *     NtQueryValueKey
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PerfLogExecutiveResourceInitialize
 *     PfSnBeginBootPhase
 *     PnpMarkHalDeviceNode
 *     PoInitDriverServices
 *     PoInitSystem
 *     PpLastGoodDoBootProcessing
 *     PpPagePathAssign
 *     PsInitializeSyscallProviders
 *     PsLocateSystemDlls
 *     RtlGetNtProductType
 *     RtlInitUnicodeString
 *     RtlIsStateSeparationEnabled
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     SeAuditBootConfiguration
 *     SecureDump_PrepareForInit
 *     SecureDump_ProvisionCrashDumpKey
 *     SmInitSystem
 *     TlgRegisterAggregateProvider
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     VslpIumPhase4Initialize
 *     VslRegisterIumPowerCallbacks
 *     WheaInitialize
 *     WheaSelLogCheckPoint
 *     WMIInitialize
 *     ZwClose
 *     ZwOpenFile
 *     ZwOpenKey
 */

int __fastcall IoInitSystemPreDrivers(_QWORD *Context)
{
  __int64 v1; // rax
  int v3; // r14d
  KSPIN_LOCK *v4; // rbx
  unsigned __int16 v5; // si
  unsigned __int16 *v6; // rax
  __int64 v7; // r15
  int RecordedStackTraceIndex; // eax
  KSPIN_LOCK *v9; // rbx
  unsigned __int16 v10; // si
  unsigned __int16 *v11; // rax
  __int64 v12; // r15
  int v13; // eax
  KSPIN_LOCK *v14; // rbx
  unsigned __int16 v15; // si
  unsigned __int16 *v16; // rax
  __int64 v17; // r15
  int v18; // eax
  KSPIN_LOCK *v19; // rbx
  unsigned __int16 v20; // si
  unsigned __int16 *v21; // rax
  __int64 v22; // r15
  int v23; // eax
  KSPIN_LOCK *v24; // rbx
  unsigned __int16 v25; // si
  unsigned __int16 *v26; // rax
  __int64 v27; // r15
  int v28; // eax
  _QWORD *Pool2; // rax
  unsigned __int64 v30; // r8
  int v31; // eax
  __int64 v32; // rcx
  ULONG ActiveProcessorCount; // ebx
  int result; // eax
  unsigned int v35; // eax
  bool v36; // al
  int v37; // ebx
  __int64 v38; // r8
  int v39; // r14d
  __int64 v40; // rcx
  __int64 v41; // r8
  bool IsStateSeparationDevModeEnabled; // bl
  __int64 v43; // rcx
  __int64 v44; // rdx
  PVOID v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // r8
  KIRQL v54; // bl
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // r8
  SIZE_T v59; // r9
  __int64 v60; // r8
  __int64 v61; // r8
  void *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // r8
  struct _KLOCK_ENTRIES *v68; // r9
  int inited; // eax
  __int64 v70; // rcx
  __int64 v71; // r8
  unsigned int v72; // ebx
  __int64 v73; // r8
  __int64 v74; // rdx
  __int64 v75; // r8
  struct _KLOCK_ENTRIES *v76; // r9
  __int64 v77; // r8
  __int64 v78; // r8
  struct _KLOCK_ENTRIES *v79; // r9
  int v80; // eax
  __int64 v81; // r8
  int v82; // ebx
  ULONG v83; // ebx
  int SystemDlls; // eax
  int v85; // r15d
  __int64 v86; // r8
  __int64 v87; // r8
  _BYTE v88[4]; // [rsp+40h] [rbp-E8h] BYREF
  ULONG ResultLength; // [rsp+44h] [rbp-E4h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-E0h] BYREF
  PVOID Object[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v92; // [rsp+60h] [rbp-C8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-88h] BYREF
  STRING v95; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v96; // [rsp+C0h] [rbp-68h]
  _QWORD v97[5]; // [rsp+C8h] [rbp-60h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-38h] BYREF
  unsigned __int64 retaddr; // [rsp+128h] [rbp+0h]

  *(_QWORD *)&v95.Length = 0x1000000LL;
  v96 = 0LL;
  KeyHandle = 0LL;
  v95.Buffer = (char *)IoInitSystem_deviceNameBuffer;
  v1 = Context[30];
  ResultLength = 0;
  v88[0] = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  v3 = *(_DWORD *)(v1 + 132);
  *(_OWORD *)Object = 0LL;
  v92 = 0LL;
  if ( (unsigned __int64)&IopDriverLoadResource < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&IopDriverLoadResource) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&IopDriverLoadResource, retaddr);
  }
  memset_0(&IopDriverLoadResource.OwnerTable, 0, 0x50uLL);
  IopDriverLoadResource.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&IopDriverLoadResource;
  IopDriverLoadResource.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&IopDriverLoadResource;
  IopDriverLoadResource.SharedWaiters = 0LL;
  IopDriverLoadResource.ExclusiveWaiters = 0LL;
  IopDriverLoadResource.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v4 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase )
    {
      v6 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
      v7 = (__int64)v6;
      if ( v6 )
      {
        RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v4, v6);
        v5 = RecordedStackTraceIndex;
        if ( !RecordedStackTraceIndex )
        {
          RtlStdReleaseStackTrace((__int64)v4, v7);
        }
      }
      else
      {
        v5 = 0;
      }
    }
    else
    {
      v5 = 0;
    }
    IopDriverLoadResource.CreatorBackTraceIndex = v5;
  }
  else
  {
    IopDriverLoadResource.CreatorBackTraceIndex = 0LL;
  }
  HIDWORD(IopDriverLoadResource.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&IopDriverLoadResource);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&IopDriverLoadResource, 0, 0);
  }
  if ( (unsigned __int64)&IopDatabaseResource < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&IopDatabaseResource) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&IopDatabaseResource, retaddr);
  }
  memset_0(&IopDatabaseResource.OwnerTable, 0, 0x50uLL);
  IopDatabaseResource.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&IopDatabaseResource;
  IopDatabaseResource.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&IopDatabaseResource;
  IopDatabaseResource.SharedWaiters = 0LL;
  IopDatabaseResource.ExclusiveWaiters = 0LL;
  IopDatabaseResource.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v9 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase )
    {
      v11 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
      v12 = (__int64)v11;
      if ( v11 )
      {
        v13 = RtlpStdGetRecordedStackTraceIndex(v9, v11);
        v10 = v13;
        if ( !v13 )
        {
          RtlStdReleaseStackTrace((__int64)v9, v12);
        }
      }
      else
      {
        v10 = 0;
      }
    }
    else
    {
      v10 = 0;
    }
    IopDatabaseResource.CreatorBackTraceIndex = v10;
  }
  else
  {
    IopDatabaseResource.CreatorBackTraceIndex = 0LL;
  }
  HIDWORD(IopDatabaseResource.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&IopDatabaseResource);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&IopDatabaseResource, 0, 0);
  }
  if ( (unsigned __int64)&IopSecurityResource < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&IopSecurityResource) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&IopSecurityResource, retaddr);
  }
  memset_0(&IopSecurityResource.OwnerTable, 0, 0x50uLL);
  IopSecurityResource.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&IopSecurityResource;
  IopSecurityResource.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&IopSecurityResource;
  IopSecurityResource.SharedWaiters = 0LL;
  IopSecurityResource.ExclusiveWaiters = 0LL;
  IopSecurityResource.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v14 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase )
    {
      v16 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
      v17 = (__int64)v16;
      if ( v16 )
      {
        v18 = RtlpStdGetRecordedStackTraceIndex(v14, v16);
        v15 = v18;
        if ( !v18 )
        {
          RtlStdReleaseStackTrace((__int64)v14, v17);
        }
      }
      else
      {
        v15 = 0;
      }
    }
    else
    {
      v15 = 0;
    }
    IopSecurityResource.CreatorBackTraceIndex = v15;
  }
  else
  {
    IopSecurityResource.CreatorBackTraceIndex = 0LL;
  }
  HIDWORD(IopSecurityResource.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&IopSecurityResource);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&IopSecurityResource, 0, 0);
  }
  if ( (unsigned __int64)&IopCrashDumpLock < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&IopCrashDumpLock) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&IopCrashDumpLock, retaddr);
  }
  memset_0(&IopCrashDumpLock.OwnerTable, 0, 0x50uLL);
  IopCrashDumpLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&IopCrashDumpLock;
  IopCrashDumpLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&IopCrashDumpLock;
  IopCrashDumpLock.SharedWaiters = 0LL;
  IopCrashDumpLock.ExclusiveWaiters = 0LL;
  IopCrashDumpLock.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v19 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase )
    {
      v21 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
      v22 = (__int64)v21;
      if ( v21 )
      {
        v23 = RtlpStdGetRecordedStackTraceIndex(v19, v21);
        v20 = v23;
        if ( !v23 )
        {
          RtlStdReleaseStackTrace((__int64)v19, v22);
        }
      }
      else
      {
        v20 = 0;
      }
    }
    else
    {
      v20 = 0;
    }
    IopCrashDumpLock.CreatorBackTraceIndex = v20;
  }
  else
  {
    IopCrashDumpLock.CreatorBackTraceIndex = 0LL;
  }
  HIDWORD(IopCrashDumpLock.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&IopCrashDumpLock);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&IopCrashDumpLock, 0, 0);
  }
  if ( (unsigned __int64)&IopLiveDumpLock < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&IopLiveDumpLock) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&IopLiveDumpLock, retaddr);
  }
  memset_0(&IopLiveDumpLock.OwnerTable, 0, 0x50uLL);
  IopLiveDumpLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&IopLiveDumpLock;
  IopLiveDumpLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&IopLiveDumpLock;
  IopLiveDumpLock.SharedWaiters = 0LL;
  IopLiveDumpLock.ExclusiveWaiters = 0LL;
  IopLiveDumpLock.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v24 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase )
    {
      v26 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
      v27 = (__int64)v26;
      if ( v26 )
      {
        v28 = RtlpStdGetRecordedStackTraceIndex(v24, v26);
        v25 = v28;
        if ( !v28 )
        {
          RtlStdReleaseStackTrace((__int64)v24, v27);
        }
      }
      else
      {
        v25 = 0;
      }
    }
    else
    {
      v25 = 0;
    }
    IopLiveDumpLock.CreatorBackTraceIndex = v25;
  }
  else
  {
    IopLiveDumpLock.CreatorBackTraceIndex = 0LL;
  }
  HIDWORD(IopLiveDumpLock.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&IopLiveDumpLock);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&IopLiveDumpLock, 0, 0);
  }
  if ( !PnpBootDriverTracking )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1A0uLL, '  oI');
    PnpBootDriverTracking = Pool2;
    if ( Pool2 )
    {
      Pool2[51] = 0LL;
    }
  }
  IopFilesystemDatabaseShutdownRundown.Count = 0LL;
  qword_140F86578 = (__int64)&IopDiskFileSystemQueueHead;
  IopDiskFileSystemQueueHead = (__int64)&IopDiskFileSystemQueueHead;
  qword_140F86618 = (__int64)&IopCdRomFileSystemQueueHead;
  IopCdRomFileSystemQueueHead = (__int64)&IopCdRomFileSystemQueueHead;
  qword_140F86628 = (__int64)&IopTapeFileSystemQueueHead;
  IopTapeFileSystemQueueHead = (__int64)&IopTapeFileSystemQueueHead;
  qword_140F865F8 = (__int64)&IopNetworkFileSystemQueueHead;
  IopNetworkFileSystemQueueHead = (__int64)&IopNetworkFileSystemQueueHead;
  qword_140F86608 = (__int64)&IopBootDriverReinitializeQueueHead;
  IopBootDriverReinitializeQueueHead = (__int64)&IopBootDriverReinitializeQueueHead;
  qword_140F86418 = (__int64)&IopDriverReinitializeQueueHead;
  IopDriverReinitializeQueueHead = (__int64)&IopDriverReinitializeQueueHead;
  qword_140F86428 = (__int64)&IopNotifyShutdownQueueHead;
  IopNotifyShutdownQueueHead = &IopNotifyShutdownQueueHead;
  qword_140F863F8 = (__int64)&IopNotifyLastChanceShutdownQueueHead;
  IopNotifyLastChanceShutdownQueueHead = &IopNotifyLastChanceShutdownQueueHead;
  qword_140F86408 = (__int64)&IopFsNotifyChangeQueueHead;
  IopFsNotifyChangeQueueHead = &IopFsNotifyChangeQueueHead;
  qword_140F86448 = (__int64)&IopPerfIoTrackingListHead;
  IopPerfIoTrackingListHead = (__int64)&IopPerfIoTrackingListHead;
  IopPerfIoTrackingLock = 0LL;
  IoStatisticsLock = 0LL;
  IopFunctionPointerLock = 0LL;
  IopDiskIoAttributionTree = 0LL;
  if ( (unsigned int)Feature_IoMgr_FileObject_Process_FastRef__private_IsEnabledDeviceUsageNoInline() )
  {
    IopVelocityFlags |= 1u;
  }
  if ( (unsigned int)Feature_IoMgr_Force_TransferCount_Update_Thread__private_IsEnabledDeviceUsageNoInline() )
  {
    IopVelocityFlags |= 2u;
  }
  IopUniqueDeviceObjectNumber = 0;
  IopIrpStackProfilerFlags = 0;
  v30 = __rdtsc() >> 4;
  v31 = 0;
  IopUniqueDriverObjectNumber = v30 % 0x64 + 10;
  if ( !IopLargeIrpStackLocations )
  {
    IopLargeIrpStackLocations = 14;
    v31 = 1;
    IopIrpStackProfilerFlags = 1;
  }
  if ( !IopMediumIrpStackLocations )
  {
    IopMediumIrpStackLocations = 4;
    IopIrpStackProfilerFlags = v31 | 2;
  }
  if ( (unsigned int)(IopIrpCompletionTimeoutInSeconds - 2) > 0x12A )
  {
    IopIrpCompletionTimeoutInSeconds = 300;
  }
  IopQueryProcessorInitValues((__int64)Object);
  ExInitializeSystemLookasideList((__int64)&IopCompletionLookasideList, 512, 56, 544236361, SHIWORD(Object[0]));
  ExInitializeSystemLookasideList((__int64)&IopLargeIrpLookasideList, 512, SDWORD1(v92), 1819308617, SWORD2(Object[0]));
  ExInitializeSystemLookasideList((__int64)&IopMediumIrpLookasideList, 512, v92, 1836085833, SWORD1(Object[0]));
  ExInitializeSystemLookasideList(
    (__int64)&IopSmallIrpLookasideList,
    512,
    SHIDWORD(Object[1]),
    1936749129,
    (__int16)Object[0]);
  ExInitializeSystemLookasideList((__int64)&IopMdlLookasideList, 512, SDWORD2(v92), 543974477, (__int16)Object[1]);
  ExInitializeNPagedLookasideListInternal(
    (unsigned __int64)&IopSafeCompletionLookasideList,
    0LL,
    0LL,
    512,
    32,
    1934978889,
    0,
    0);
  FsRtlInitExtraCreateParameterLookasideList(&IopSymlinkInfoLookasideList, 0, 0x11EuLL, 'iSoI');
  ExInitializeNPagedLookasideListInternal(
    (unsigned __int64)&IopOplockFoExtLookasideList,
    0LL,
    0LL,
    512,
    48,
    1950576719,
    0,
    0);
  ResultLength = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    v32 = 0LL;
    do
    {
      IoInitializeProcessor(KiProcessorBlock[v32], Object);
      v32 = ResultLength + 1;
      ResultLength = v32;
    }
    while ( (unsigned int)v32 < ActiveProcessorCount );
  }
  IopErrorLogLock = 0LL;
  qword_140F86658 = (__int64)&IopErrorLogListHead;
  IopErrorLogListHead = (__int64)&IopErrorLogListHead;
  if ( !IopInitializeReserveIrps(v32) )
  {
    LODWORD(IopInitFailCode) = 1;
    return -1073741823;
  }
  if ( (IopIrpStackProfilerFlags & 3) != 0 )
  {
    IopIrpStackProfilerMinSizeThreshold = 400;
    qword_140F868D8 = (__int64)IopIrpStackProfilerDpcRoutine;
    IopIrpStackProfilerFlags |= 4u;
    IopIrpStackProfilerSampleSize = 2000;
    LODWORD(IopIrpStackProfilerDpc) = 275;
    qword_140F868E0 = 0LL;
    qword_140F868F8 = 0LL;
    qword_140F868D0 = 0LL;
  }
  v35 = IopDiskIoAttributionBaseIoSize;
  if ( (unsigned int)IopDiskIoAttributionBaseIoSize >= 0x400000 )
  {
    v35 = 0x400000;
    IopDiskIoAttributionBaseIoSize = 0x400000;
  }
  if ( v35 <= 0x1000 )
  {
    IopDiskIoAttributionBaseIoSize = 4096;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSetServicesEventLog;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    IopErrorLogDisabledThisBoot = 1;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"Start");
    v36 = NtQueryValueKey(
            KeyHandle,
            &DestinationString,
            KeyValuePartialInformation,
            IoInitSystem_valueBuffer,
            0x20u,
            &ResultLength) < 0
       || dword_140FFD9EC != 4
       || dword_140FFD9F4 == 4;
    IopErrorLogDisabledThisBoot = v36;
    ObCloseHandle(KeyHandle, 0);
  }
  *(_QWORD *)&IopTimer.Header.Lock = 9LL;
  IopTimerQueueHead.Blink = &IopTimerQueueHead;
  IopTimerQueueHead.Flink = &IopTimerQueueHead;
  IopTimerDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)IopTimerDispatch;
  IopTimerDpc.DeferredContext = &IopTimerCount;
  IopTimer.Header.WaitListHead.Blink = &IopTimer.Header.WaitListHead;
  IopTimer.Header.WaitListHead.Flink = &IopTimer.Header.WaitListHead;
  qword_140F86928 = (__int64)&IopDeadIrps;
  IopDeadIrps = (__int64)&IopDeadIrps;
  IopHardError.WorkerRoutine = (void (__fastcall *)(void *))IopHardErrorThread;
  qword_140F86708 = (__int64)&qword_140F86700;
  qword_140F86700 = (__int64)&qword_140F86700;
  stru_140F86718.Header.WaitListHead.Blink = &stru_140F86718.Header.WaitListHead;
  stru_140F86718.Header.WaitListHead.Flink = &stru_140F86718.Header.WaitListHead;
  IopTimerLock = 0LL;
  IopTimerDpc.TargetInfoAsUlong = 275;
  IopTimerDpc.DpcData = 0LL;
  IopTimerDpc.ProcessorHistory = 0LL;
  IopTimer.DueTime.QuadPart = 0LL;
  IopTimer.Period = 0;
  IopTimer.Processor = 0;
  IopTimer.TimerDifObjTracking = 0;
  IopHardError.Parameter = 0LL;
  IopHardError.List.Flink = 0LL;
  qword_140F86710 = 0LL;
  stru_140F86718.Header.Type = 5;
  stru_140F86718.Header.Size = 8;
  stru_140F86718.Header.SignalState = 0;
  stru_140F86718.Limit = 0x7FFFFFFF;
  byte_140F86738 = 0;
  if ( (unsigned int)(IopKeepAliveTimeMs - 1000) > 0x2328 )
  {
    IopKeepAliveTimeMs = 5000;
  }
  IopKeepAliveTracker.Parameter = 0LL;
  IopKeepAliveTracker.WorkerRoutine = (void (__fastcall *)(void *))IopKeepAliveWorker;
  IopKeepAliveTracker.List.Flink = 0LL;
  qword_140F86688 = (__int64)&qword_140F86680;
  qword_140F86680 = &qword_140F86680;
  qword_140F86690 = 0LL;
  byte_140F866B8 = 0;
  IopErrorLogSessionPending = 1;
  RtlInitUnicodeString(&DestinationString, L"\\Security\\TRKWKS_EVENT");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v37 = NtCreateEvent(&KeyHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v37 < 0 )
  {
    HeadlessKernelAddLogEntry(4u, 0LL);
    LODWORD(IopInitFailCode) = 26;
    return v37;
  }
  Object[0] = 0LL;
  ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)ExEventObjectType, 0, Object, 0LL);
  IopLinkTrackingServiceEvent = (__int64)Object[0];
  IopMountCompletionEvent.Header.WaitListHead.Blink = &IopMountCompletionEvent.Header.WaitListHead;
  IopMountCompletionEvent.Header.WaitListHead.Flink = &IopMountCompletionEvent.Header.WaitListHead;
  stru_140F86780.Header.WaitListHead.Blink = &stru_140F86780.Header.WaitListHead;
  stru_140F86780.Header.WaitListHead.Flink = &stru_140F86780.Header.WaitListHead;
  IopLinkTrackingPortObject.Header.WaitListHead.Blink = &IopLinkTrackingPortObject.Header.WaitListHead;
  IopLinkTrackingPortObject.Header.WaitListHead.Flink = &IopLinkTrackingPortObject.Header.WaitListHead;
  LOWORD(IopMountCompletionEvent.Header.Lock) = 0;
  IopMountCompletionEvent.Header.Size = 6;
  IopMountCompletionEvent.Header.SignalState = 0;
  LOWORD(stru_140F86780.Header.Lock) = 0;
  stru_140F86780.Header.Size = 6;
  stru_140F86780.Header.SignalState = 0;
  LOWORD(IopLinkTrackingPortObject.Header.Lock) = 1;
  IopLinkTrackingPortObject.Header.Size = 6;
  IopLinkTrackingPortObject.Header.SignalState = 1;
  ObCloseHandle(KeyHandle, 0);
  if ( !IopCreateRootDirectories() )
  {
    HeadlessKernelAddLogEntry(6u, 0LL);
    LODWORD(IopInitFailCode) = 3;
    return -1073741823;
  }
  result = IopInitializeSessionNotifications();
  if ( result < 0 )
  {
    LODWORD(IopInitFailCode) = 15;
    return result;
  }
  v37 = IopInitializePlugPlayServices((__int64)Context, 0LL);
  if ( v37 < 0 )
  {
    HeadlessKernelAddLogEntry(7u, 0LL);
    LODWORD(IopInitFailCode) = 4;
    return v37;
  }
  v39 = v3 & 0x80000;
  if ( v39 )
  {
    WheaSelLogCheckPoint(8LL, 1LL, v38);
  }
  KseInitialize((__int64)Context, 0);
  PoInitDriverServices();
  guard_dispatch_icall_no_overrides(v40);
  PnpMarkHalDeviceNode(0LL);
  if ( !WMIInitialize(0, (__int64)Context) )
  {
    LODWORD(IopInitFailCode) = 18;
    return -1073741823;
  }
  if ( v39 )
  {
    WheaSelLogCheckPoint(8LL, 2LL, v41);
  }
  IsStateSeparationDevModeEnabled = CmIsStateSeparationDevModeEnabled();
  LOBYTE(v43) = RtlIsStateSeparationEnabled();
  LOBYTE(v44) = IsStateSeparationDevModeEnabled;
  result = ExpInitializeStateSeparationPhase0(v43, v44);
  if ( (int)(result + 0x80000000) >= 0 && result != -1073741637 )
  {
    LODWORD(IopInitFailCode) = 19;
    return result;
  }
  LODWORD(Object[0]) = 0;
  if ( RtlGetNtProductType((PNT_PRODUCT_TYPE)Object) && LODWORD(Object[0]) == 1 )
  {
    AstIsActive = 1;
    v45 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'nDcA');
    if ( !v45 )
    {
      LODWORD(IopInitFailCode) = 17;
      return -1073741801;
    }
    AstInitializeBloomFilter(v47, v46, (__int64)v45);
  }
  else
  {
    AstIsActive = 0;
  }
  EtwInitialize(1u, (__int64)Context);
  result = EtwRegister(&IoTraceProvider, IopEtwEnableCallback, 0LL, &IoTraceHandle);
  if ( result >= 0 )
  {
    result = McGenEventRegister_EtwRegister(
               (const GUID *)IoMgrProvider,
               v48,
               IoMgrProvider_Context,
               IoMgrProvider_Context);
    if ( result >= 0 )
    {
      result = TlgRegisterAggregateProviderEx((__int64)&unk_140E0A0A8, (__int64)MiTracingEnabledCallback, 0LL);
      if ( result < 0 )
      {
        LODWORD(IopInitFailCode) = 22;
      }
      else
      {
        *(_QWORD *)&qword_140E369A0 = &unk_140E0A0A8;
        if ( dword_140E2F21C
          && *(_QWORD *)&qword_140E369A0
          && **(_DWORD **)&qword_140E369A0
          && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000080LL) )
        {
          MiLogBadMapper(v49, 0LL, 0xFFFFFFFFLL, 0LL);
        }
        EtwRegister(&DumpProvGuid, (PETWENABLECALLBACK)IopDumpTracingControlCallback, 0LL, &IopDumpEtwRegHandle);
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06CC8, 0LL, 0LL);
        LOBYTE(v50) = 1;
        IopInitializeDumpPolicySettings(v50, v51);
        TlgRegisterAggregateProvider((__int64)&dword_140E06D48);
        SeAuditBootConfiguration(*(_QWORD *)(Context[30] + 2880LL));
        BootApplicationPersistentDataProcess(1);
        KdInitialize(2LL, 0LL, (__int64)&KdpContext);
        KeInitSystem(2, v52);
        if ( !IopErrorLogDisabledThisBoot )
        {
          v54 = KeAcquireSpinLockRaiseToDpc(&IopErrorLogLock);
          if ( (__int64 *)IopErrorLogListHead == &IopErrorLogListHead )
          {
            IopErrorLogSessionPending = 0;
          }
          else
          {
            IopErrorLogWorkItem.Parameter = 0LL;
            IopErrorLogWorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopErrorLogThread;
            IopErrorLogWorkItem.List.Flink = 0LL;
            ExQueueWorkItem(&IopErrorLogWorkItem, DelayedWorkQueue);
          }
          KeReleaseSpinLock(&IopErrorLogLock, v54);
        }
        if ( v39 )
        {
          WheaSelLogCheckPoint(8LL, 3LL, v53);
        }
        if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)WheaInitializeStart, v53, 0);
        }
        WheaInitialize((__int64)Context, 0, v53);
        if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
        {
          McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)WheaInitializeStop);
        }
        if ( v39 )
        {
          WheaSelLogCheckPoint(8LL, 4LL, v55);
        }
        result = IopStoreArcInformation((__int64)Context);
        if ( result >= 0 )
        {
          v37 = IopInitializePlugPlayServices((__int64)Context, 1LL);
          if ( v37 < 0 )
          {
            HeadlessKernelAddLogEntry(8u, 0LL);
            LODWORD(IopInitFailCode) = 5;
            return v37;
          }
          memset_0(&IoStatusBlockRangeTable, 0, sizeof(IoStatusBlockRangeTable));
          IoStatusBlockRangeTable.BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)&IoStatusBlockRangeTable;
          IoStatusBlockRangeTable.CompareRoutine = (_RTL_GENERIC_COMPARE_RESULTS (__fastcall *)(_RTL_AVL_TABLE *, void *, void *))IopCompareIosbRanges;
          IoStatusBlockRangeTable.TableContext = 0LL;
          IoStatusBlockRangeTable.AllocateRoutine = (void *(__fastcall *)(_RTL_AVL_TABLE *, unsigned int))&IopAllocateGenericTableEntry;
          IoStatusBlockRangeTableLock.Count = 1;
          IoStatusBlockRangeTable.FreeRoutine = (void (__fastcall *)(_RTL_AVL_TABLE *, void *))&IopFreeGenericTableEntry;
          IoStatusBlockRangeTableLock.Event.Header.WaitListHead.Blink = &IoStatusBlockRangeTableLock.Event.Header.WaitListHead;
          IoStatusBlockRangeTableLock.Event.Header.WaitListHead.Flink = &IoStatusBlockRangeTableLock.Event.Header.WaitListHead;
          IoStatusBlockRangeTableLock.Owner = 0LL;
          IoStatusBlockRangeTableLock.Contention = 0;
          LOWORD(IoStatusBlockRangeTableLock.Event.Header.Lock) = 1;
          IoStatusBlockRangeTableLock.Event.Header.Size = 6;
          IoStatusBlockRangeTableLock.Event.Header.SignalState = 0;
          KitpInitAitSampleRate((__int64)Context, v56);
          if ( EtwRegister(&MS_Windows_AIT_Provider, 0LL, 0LL, &KitEtwHandle) < 0 )
          {
            KitEtwHandle = 0LL;
          }
          KseInitialize((__int64)Context, 1);
          result = HvlPhase2Initialize((__int64)Context, v57, v58, v59);
          if ( result >= 0 )
          {
            if ( v39 )
            {
              WheaSelLogCheckPoint(8LL, 5LL, v60);
            }
            KeOptimizeSpecCtrlSettings(0);
            PsInitializeSyscallProviders();
            VslpIumPhase4Initialize();
            BootApplicationPersistentDataProcess(2);
            BapdRecordFirmwareBootStats((__int64)Context);
            if ( v39 )
            {
              WheaSelLogCheckPoint(8LL, 6LL, v61);
            }
            if ( PnpEtwHandle )
            {
              EtwWriteStartScenario(
                (ULONG_PTR *)PnpEtwHandle,
                (EVENT_DESCRIPTOR *)&KMPnPEvt_DriverInitPhase_Start,
                &PnpDriverInitPhaseActivityId,
                0,
                0LL);
            }
            LOWORD(ActiveConnectListLock.Header.Lock) = 1;
            qword_140F85F08 = (__int64)&ActiveConnectList;
            ActiveConnectList = (__int64)&ActiveConnectList;
            ActiveConnectListLock.Header.WaitListHead.Blink = &ActiveConnectListLock.Header.WaitListHead;
            ActiveConnectListLock.Header.WaitListHead.Flink = &ActiveConnectListLock.Header.WaitListHead;
            ActiveConnectListLock.Header.Size = 6;
            ActiveConnectListLock.Header.SignalState = 1;
            IopQueryPassiveInterruptRegistryOptions();
            qword_140F85EE8 = (__int64)&PassiveInterruptList;
            PassiveInterruptList = (__int64)&PassiveInterruptList;
            PassiveInterruptListLock = 0LL;
            KeInitializeQueue(&PassiveInterruptRealtimeWorkQueue, (unsigned __int8)PassiveInterruptRealtimeWorkerCount);
            result = IopCreatePassiveInterruptRealtimeThreads(v62);
            if ( result >= 0 )
            {
              SecureDump_PrepareForInit(v63, v88);
              if ( ForceDumpDisabled || v88[0] || !AllowCrashDump )
              {
                CapsuleDumpAllowed = 0;
              }
              else
              {
                IopInitDumpCapsuleSupport();
              }
              if ( v39 )
              {
                WheaSelLogCheckPoint(8LL, 262LL, v64);
              }
              if ( ExLeapSecondDataLastParseResult )
              {
                EtwTraceLeapSecondDataParseFailure(ExLeapSecondDataLastParseResult);
              }
              EtwTraceLeapSecondDataUpdate(
                0,
                *(unsigned __int8 *)ExLeapSecondData,
                *((_DWORD *)ExLeapSecondData + 1),
                0);
              v97[0] = 65542LL;
              Object[1] = &IopIoRateHostTable;
              v97[2] = 512LL;
              v97[1] = Object;
              LODWORD(Object[0]) = 1;
              v97[3] = 0LL;
              v97[4] = 0LL;
              if ( (int)ExRegisterHost(&IopIoRateExtensionHost, v65, (__int64)v97) < 0 )
              {
                IopIoRateExtensionHost = 0LL;
              }
              PsAltSystemCallRegistrationLock = 0LL;
              PsAltSystemCallHandlers = (__int64)PsPicoAltSystemCallDispatch;
              IopReportBugCheckProgress = (__int64)HalSetEnvironmentVariableEx;
              if ( (Context[33] & 2) != 0 )
              {
                IopReportBugCheckProgress = (__int64)VslReportBugCheckProgress;
              }
              if ( v39 )
              {
                WheaSelLogCheckPoint(8LL, 518LL, v67);
              }
              if ( (*(_DWORD *)(Context[30] + 132LL) & 0x100000) != 0 )
              {
                if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
                {
                  McTemplateK0_EtwWriteTransfer(
                    IoMgrProvider_Context,
                    (const EVENT_DESCRIPTOR *)CrashDumpInitializeStart);
                }
                LOBYTE(v66) = 1;
                inited = IopInitCrashDumpDuringSysInit(Context, v66, v67, v68);
                v72 = inited;
                if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(
                    IoMgrProvider_Context,
                    (const EVENT_DESCRIPTOR *)CrashDumpInitializeStop,
                    v71,
                    inited);
                }
                if ( v39 )
                {
                  WheaSelLogCheckPoint(79LL, v72, v71);
                }
                if ( qword_140F03BD0 )
                {
                  guard_dispatch_icall_no_overrides(v70);
                }
              }
              v37 = IopInitializeBootDrivers((__int64)Context);
              if ( v37 < 0 )
              {
                HeadlessKernelAddLogEntry(9u, 0LL);
                if ( !(_DWORD)IopInitFailCode )
                {
                  LODWORD(IopInitFailCode) = 6;
                }
                return v37;
              }
              if ( v39 )
              {
                WheaSelLogCheckPoint(8LL, 774LL, v73);
              }
              if ( (Microsoft_Windows_Kernel_IOEnableBits & 8) != 0 )
              {
                McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)LoadBootHotPatchesStart);
              }
              v37 = MmRegisterHotPatches((__int64)Context);
              if ( (Microsoft_Windows_Kernel_IOEnableBits & 8) != 0 )
              {
                McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)LoadBootHotPatchesStop);
              }
              if ( v37 < 0 )
              {
                LODWORD(IopInitFailCode) = 21;
                return v37;
              }
              if ( !PoInitSystem(2, (__int64)Context) )
              {
                KeBugCheck(0xA0u);
              }
              if ( v39 )
              {
                WheaSelLogCheckPoint(8LL, 7LL, v75);
              }
              SmInitSystem(2, v74, v75, v76);
              EtwInitialize(2u, (__int64)Context);
              VslRegisterIumPowerCallbacks();
              IopInitializeSystemVariableService();
              SecureDump_ProvisionCrashDumpKey();
              if ( !ForceDumpDisabled || (IopDumpTraceForceDumpDisabled(), !ForceDumpDisabled) )
              {
                IoInitializeLiveDump();
                if ( !AllowLiveDump )
                {
                  IopLiveDumpTraceDumpDisabledOnBoot();
                }
              }
              IopInitializeBugCheckDriverData();
              IopInitializeTriageDumpData();
              if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
              {
                McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)CrashDumpInitializeStart);
              }
              WheaSelLogCheckPoint(83LL, 0LL, v77);
              v80 = IopInitCrashDumpDuringSysInit(Context, 0LL, v78, v79);
              v82 = v80;
              if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(
                  IoMgrProvider_Context,
                  (const EVENT_DESCRIPTOR *)CrashDumpInitializeStop,
                  v81,
                  v80);
              }
              if ( v39 )
              {
                WheaSelLogCheckPoint(80LL, (unsigned int)v82, v81);
              }
              if ( v82 < 0 )
              {
                if ( !AllowCrashDump )
                {
                  IopTraceCrashDumpDisabledOnBoot();
                }
              }
              else
              {
                IopRemoveDumpCapsuleSupport();
              }
              if ( !RtlIsStateSeparationEnabled() )
              {
                PpLastGoodDoBootProcessing();
              }
              CimfsCheckIntegrity();
              v83 = NtGlobalFlag;
              NtGlobalFlag |= 0x40000u;
              SystemDlls = PsLocateSystemDlls();
              NtGlobalFlag = v83;
              v85 = SystemDlls;
              if ( SystemDlls >= 0 )
              {
                MmInitializeImageViewExtension(1);
                PfSnBeginBootPhase(0);
                if ( !IopReassignSystemRoot((__int64)Context, &v95) )
                {
                  HeadlessKernelAddLogEntry(0xCu, 0LL);
                  LODWORD(IopInitFailCode) = 9;
                  return -1073741823;
                }
                if ( !IopProtectSystemPartition((__int64)Context) )
                {
                  HeadlessKernelAddLogEntry(0xDu, 0LL);
                  LODWORD(IopInitFailCode) = 10;
                  return -1073741823;
                }
                ObjectAttributes.ObjectName = (PUNICODE_STRING)((char *)PsLoadedModuleList + 72);
                ObjectAttributes.Length = 48;
                ObjectAttributes.RootDirectory = 0LL;
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( ZwOpenFile(&KeyHandle, GENERIC_READ, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0) >= 0 )
                {
                  Object[0] = 0LL;
                  if ( ObReferenceObjectByHandle(KeyHandle, 0x80u, 0LL, 0, Object, 0LL) >= 0 )
                  {
                    PpPagePathAssign((struct _FILE_OBJECT *)Object[0]);
                    ObfDereferenceObjectWithTag(Object[0], 'tlfD');
                  }
                  ZwClose(KeyHandle);
                }
                if ( !WMIInitialize(1, 0LL) )
                {
                  LODWORD(IopInitFailCode) = 25;
                  return -1073741823;
                }
                if ( v39 )
                {
                  WheaSelLogCheckPoint(8LL, 8LL, v86);
                }
                if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(
                    IoMgrProvider_Context,
                    (const EVENT_DESCRIPTOR *)WheaInitializeStart,
                    v86,
                    1);
                }
                WheaInitialize((__int64)Context, 1u, v86);
                if ( (Microsoft_Windows_Kernel_IOEnableBits & 0x10) != 0 )
                {
                  McTemplateK0_EtwWriteTransfer(IoMgrProvider_Context, (const EVENT_DESCRIPTOR *)WheaInitializeStop);
                }
                if ( v39 )
                {
                  WheaSelLogCheckPoint(8LL, 9LL, v87);
                }
                return 0;
              }
              else
              {
                HeadlessKernelAddLogEntry(0xAu, 0LL);
                result = v85;
                LODWORD(IopInitFailCode) = 7;
              }
            }
            else
            {
              LODWORD(IopInitFailCode) = 24;
            }
          }
          else
          {
            LODWORD(IopInitFailCode) = 23;
          }
        }
        else
        {
          LODWORD(IopInitFailCode) = 20;
        }
      }
    }
    else
    {
      LODWORD(IopInitFailCode) = 11;
    }
  }
  else
  {
    LODWORD(IopInitFailCode) = 16;
  }
  return result;
}

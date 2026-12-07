/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     __security_check_cookie
 *     Feature_SFS_BR_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline
 *     Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline
 *     Feature_SFS_CD_BugFixes_2511__private_IsEnabledDeviceUsageNoInline
 *     Feature_SFS_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline
 *     FsLibInitialize
 *     InitializeTelemetryAssertsKMWorkerInternal
 *     LfsInitializeLogFileService
 *     McGenEventRegister_EtwRegister
 *     McGenEventRegisterContext_EtwRegister_0
 *     McTemplateU0_EtwWriteTransfer
 *     memset
 *     NtfsAllocateReservedStacks
 *     NtfsDeleteReservedBuffer
 *     NtfsDeleteReservedHeader
 *     NtfsFreeReservedStacks
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsInitializeIoPerf
 *     NtfsInitializeNtfsData
 *     NtfsInitializeReservedBuffer
 *     NtfsInitializeReservedHeader
 *     NtfsInitializeTelemetry
 *     NtfsMeasureExpandedStackCalloutDepth
 *     NtfsQueryValueKey
 *     NtfsQueryValueKeyWithFallBack
 *     NtfsRepairInitialize
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSetupDeveloperModeDetection
 *     NtfsSetupWatchForRegistryChanges
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfGlobalInitialize
 *     UninitializeTelemetryAssertsKM
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState
 *     wil_InitializeFeatureStaging
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v3; // r15d
  __int64 CachedFeatureEnabledState; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  ULONG MaximumVirtualDiskNestingLevel; // eax
  __int64 v10; // rcx
  PVOID v11; // rsi
  int v12; // edi
  PVOID PoolWithTag; // rax
  int CalloutStack; // ebx
  unsigned int v15; // r8d
  __int64 v17; // rdx
  __int64 v18; // rcx
  NTSTATUS v19; // eax
  int v20; // ebx
  int v21; // edi
  unsigned int v22; // edx
  int v23; // eax
  int v24; // r13d
  unsigned int v25; // edx
  int v26; // r14d
  int v27; // eax
  int v28; // edi
  unsigned int v29; // eax
  int v30; // eax
  NTSTATUS v31; // eax
  int v32; // edi
  NTSTATUS v33; // eax
  NTSTATUS v34; // eax
  SIZE_T v35; // rdx
  PVOID v36; // rax
  __int64 (__fastcall *v37)(_FILE_OBJECT *); // rcx
  LONG v38; // edx
  __int64 v39; // rdx
  _BYTE v40[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v41; // [rsp+44h] [rbp-BCh] BYREF
  UNICODE_STRING v42; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v44; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v45; // [rsp+80h] [rbp-80h] BYREF
  int v46; // [rsp+90h] [rbp-70h]
  ULONG CompressFragmentWorkSpaceSize[3]; // [rsp+94h] [rbp-6Ch] BYREF
  PCWSTR SourceString[2]; // [rsp+A0h] [rbp-60h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+B0h] [rbp-50h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+B8h] [rbp-48h] BYREF
  STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  PDRIVER_OBJECT DriverObjecta; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING DeviceName; // [rsp+D8h] [rbp-28h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+E8h] [rbp-18h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+100h] [rbp+0h] BYREF
  char v56; // [rsp+180h] [rbp+80h] BYREF

  DriverObjecta = DriverObject;
  DeviceObject = 0LL;
  *(_DWORD *)(&v42.MaximumLength + 1) = 0;
  v40[0] = 0;
  v46 = 0;
  DeviceName = 0LL;
  v3 = 0;
  CompressBufferWorkSpaceSize = 0;
  SymbolicLinkName = 0LL;
  CompressFragmentWorkSpaceSize[0] = 0;
  v44 = 0LL;
  OSVersionInfo.dwOSVersionInfoSize = 284;
  RtlGetVersion(&OSVersionInfo);
  DestinationString = 0LL;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    RtlInitAnsiString(&DestinationString, "ntfs.sys");
    *(STRING *)P = DestinationString;
    InitializeTelemetryAssertsKMWorkerInternal((const void **)P);
  }
  if ( (unsigned int)Feature_SFS_CD_BugFixes_2511__private_IsEnabledDeviceUsageNoInline() )
  {
    CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                  &Feature_SFS_CD_BugFixes_2511__private_featureState,
                                  (__int64)&Feature_SFS_CD_BugFixes_2511__private_descriptor);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SFS_CD_BugFixes_2511__private_descriptor,
      (_RTL_FEATURE_USAGE_REPORT)CachedFeatureEnabledState,
      1);
  }
  if ( (unsigned int)Feature_SFS_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
           &Feature_SFS_CD_BugFixes_2602__private_featureState,
           (__int64)&Feature_SFS_CD_BugFixes_2602__private_descriptor);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SFS_CD_BugFixes_2602__private_descriptor,
      (_RTL_FEATURE_USAGE_REPORT)v6,
      1);
  }
  if ( (unsigned int)Feature_SFS_BR_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
           &Feature_SFS_BR_CD_BugFixes_2602__private_featureState,
           (__int64)&Feature_SFS_BR_CD_BugFixes_2602__private_descriptor);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SFS_BR_CD_BugFixes_2602__private_descriptor,
      (_RTL_FEATURE_USAGE_REPORT)v7,
      1);
  }
  if ( (unsigned int)Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
           &Feature_SFS_BR_CD_BugFixes_2606__private_featureState,
           (__int64)&Feature_SFS_BR_CD_BugFixes_2606__private_descriptor);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SFS_BR_CD_BugFixes_2606__private_descriptor,
      (_RTL_FEATURE_USAGE_REPORT)v8,
      1);
  }
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, CompressFragmentWorkSpaceSize);
  memset(NtfsData, 0, 0x968uLL);
  MaximumVirtualDiskNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsReserveStackStorage = 0LL;
  NtfsMaxNestingLevel = MaximumVirtualDiskNestingLevel;
  NtfsReserveStackPnp = 0LL;
  NtfsReserveStackCleanup = 0LL;
  NtfsReserveStackLogFileFull = 0LL;
  NtfsReserveStackTxfFlush = 0LL;
  NtfsReserveStacksRead = 0LL;
  NtfsReserveStacksWrite = 0LL;
  NtfsReserveStacksFlush = 0LL;
  KeInitializeGuardedMutex(&stru_140099B40);
  NtfsInitializeReservedHeader((__int64)byte_140099AB8, 288);
  NtfsInitializeReservedHeader((__int64)byte_140099BD8, 152);
  v41 = 156;
  P[0] = &v56;
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  NtfsInitializeCompatibilityModeKeyPath(v10);
  RtlInitUnicodeString(&v44, NtfsCompatibilityModeKeyPath);
  PoolType = PagedPool;
  v42.Buffer = L"NtfsForceNonPagedPoolAllocation";
  dword_140099CE4 = PagedPoolCacheAligned;
  *(_DWORD *)&v42.Length = 4194366;
  v45 = *(UNICODE_STRING *)L"z|";
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v42, &v41, P, v40) < 0
    && NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) < 0 )
  {
    v11 = P[0];
  }
  else
  {
    v11 = P[0];
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
    {
      PoolType = NonPagedPoolNx;
      dword_140099CE4 = NonPagedPoolNxCacheAligned;
      MmLockPagableDataSection(NtfsCommonCreate);
    }
  }
  wil_InitializeFeatureStaging();
  *(_QWORD *)&DestinationString.Length = 0LL;
  v12 = 0x1000000;
  if ( (unsigned int)TmCurrentTransaction((__int64)&DestinationString) != -1073741637 )
  {
    v12 = 0;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x1000uLL, 'JftN');
  VirtualAddress = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_22:
      if ( SecurityDescriptor )
      {
        SeDeassignSecurity(&SecurityDescriptor);
      }
      NtfsDeleteReservedHeader(byte_140099AB8);
      NtfsDeleteReservedHeader(byte_140099BD8);
      if ( VirtualAddress )
      {
        ExFreePoolWithTag(VirtualAddress, 0);
        VirtualAddress = 0LL;
      }
      NtfsDeleteReservedBuffer((__int64)&qword_140099B78);
      NtfsDeleteReservedBuffer((__int64)&qword_140099B90);
      NtfsDeleteReservedBuffer((__int64)&qword_140099BA8);
      NtfsDeleteReservedBuffer((__int64)&qword_140099BC0);
      NtfsDeleteReservedBuffer((__int64)&unk_140099C58);
      if ( NtfsReserveStackStorage )
      {
        KeFreeCalloutStack(NtfsReserveStackStorage);
        NtfsReserveStackStorage = 0LL;
      }
      if ( NtfsReserveStackPnp )
      {
        KeFreeCalloutStack(NtfsReserveStackPnp);
        NtfsReserveStackPnp = 0LL;
      }
      if ( NtfsReserveStackCleanup )
      {
        KeFreeCalloutStack(NtfsReserveStackCleanup);
        NtfsReserveStackCleanup = 0LL;
      }
      if ( NtfsReserveStackLogFileFull )
      {
        KeFreeCalloutStack(NtfsReserveStackLogFileFull);
        NtfsReserveStackLogFileFull = 0LL;
      }
      if ( NtfsReserveStackTxfFlush )
      {
        KeFreeCalloutStack(NtfsReserveStackTxfFlush);
        NtfsReserveStackTxfFlush = 0LL;
      }
      if ( NtfsReserveStacksRead )
      {
        NtfsFreeReservedStacks(NtfsReserveStacksRead);
        NtfsReserveStacksRead = 0LL;
      }
      if ( NtfsReserveStacksWrite )
      {
        NtfsFreeReservedStacks(NtfsReserveStacksWrite);
        NtfsReserveStacksWrite = 0LL;
      }
      if ( NtfsReserveStacksFlush )
      {
        NtfsFreeReservedStacks(NtfsReserveStacksFlush);
        NtfsReserveStacksFlush = 0LL;
      }
      if ( NtfsRegistryPath.Buffer )
      {
        ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
        NtfsRegistryPath.Buffer = 0LL;
      }
      if ( qword_140099748 )
      {
        ExFreePoolWithTag(qword_140099748, 0);
        qword_140099748 = 0LL;
      }
      if ( v40[0] )
      {
        ExFreePoolWithTag(v11, 0);
      }
      UninitializeTelemetryAssertsKM();
      return CalloutStack;
    }
    v15 = 1704873;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, CalloutStack, v15);
    goto LABEL_22;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_140099C58, 0x10000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099B78, 0x10000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099B90, 0x11000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099BA8, CompressFragmentWorkSpaceSize[0]);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099BC0, 0x2000u);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  LOBYTE(v17) = 4;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v17, 0LL, (__int64)&NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, (__int64)&NtfsReserveStackPnp);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, (__int64)&NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, (__int64)&NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, (__int64)&NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  NtfsReserveStacksRead = NtfsAllocateReservedStacks(10, 2);
  if ( !NtfsReserveStacksRead )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_22;
    }
    v15 = 1705002;
    goto LABEL_21;
  }
  NtfsReserveStacksWrite = NtfsAllocateReservedStacks(10, 2);
  if ( !NtfsReserveStacksWrite )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_22;
    }
    v15 = 1705008;
    goto LABEL_21;
  }
  NtfsReserveStacksFlush = NtfsAllocateReservedStacks(1, 1);
  if ( !NtfsReserveStacksFlush )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_22;
    }
    v15 = 1705014;
    goto LABEL_21;
  }
  NtfsFramesToSkipOnSwappedStack = NtfsMeasureExpandedStackCalloutDepth();
  RtlInitUnicodeString(&DeviceName, L"\\Ntfs");
  CalloutStack = IoCreateDevice(DriverObject, 0, &DeviceName, FILE_DEVICE_DISK_FILE_SYSTEM, 0, 0, &DeviceObject);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
  if ( CalloutStack < 0 )
  {
    goto LABEL_22;
  }
  DeviceObject->Flags |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x10),
                                    NtfsRegistryPath.MaximumLength,
                                    'JftN');
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_22;
    }
    v15 = 1705091;
    goto LABEL_21;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
  if ( ExIsSoftBoot() )
  {
    dword_140099DE8 |= 1u;
  }
  DriverObject->MajorFunction[5] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[26] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[25] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[8] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[7] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[11] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[10] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[21] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[20] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[17] = (PDRIVER_DISPATCH)NtfsFsdLockControl;
  DriverObject->MajorFunction[12] = (PDRIVER_DISPATCH)NtfsFsdDirectoryControl;
  DriverObject->MajorFunction[6] = (PDRIVER_DISPATCH)NtfsFsdSetInformation;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NtfsFsdCreate;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NtfsFsdClose;
  DriverObject->MajorFunction[3] = (PDRIVER_DISPATCH)NtfsFsdRead;
  DriverObject->MajorFunction[4] = (PDRIVER_DISPATCH)NtfsFsdWrite;
  DriverObject->MajorFunction[9] = (PDRIVER_DISPATCH)NtfsFsdFlushBuffers;
  DriverObject->MajorFunction[13] = (PDRIVER_DISPATCH)NtfsFsdFileSystemControl;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NtfsFsdCleanup;
  DriverObject->MajorFunction[16] = (PDRIVER_DISPATCH)NtfsFsdShutdown;
  DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)NtfsFsdPnp;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NtfsFsdDeviceControl;
  DriverObject->FastIoDispatch = (PFAST_IO_DISPATCH)&NtfsFastIoDispatch;
  qword_140098FC8 = (__int64)NtfsFastIoCheckIfPossible;
  qword_140098FD0 = (__int64)NtfsCopyReadA;
  qword_140098FD8 = (__int64)NtfsCopyWriteA;
  qword_140098FE0 = (__int64)NtfsFastQueryBasicInfo;
  qword_140098FE8 = (__int64)NtfsFastQueryStdInfo;
  qword_140098FF0 = (__int64)NtfsFastLock;
  qword_140098FF8 = (__int64)NtfsFastUnlockSingle;
  qword_140099000 = (__int64)NtfsFastUnlockAll;
  qword_140099008 = (__int64)NtfsFastUnlockAllByKey;
  qword_140099030 = (__int64)NtfsFastQueryNetworkOpenInfo;
  qword_140099020 = (__int64)NtfsReleaseForCreateSection;
  qword_140099038 = (__int64)NtfsAcquireFileForModWrite;
  qword_140099088 = (__int64)NtfsReleaseFileForModWrite;
  qword_140099040 = (__int64)NtfsMdlReadA;
  qword_140099048 = (__int64)FsRtlMdlReadCompleteDev;
  qword_140099050 = (__int64)NtfsPrepareMdlWriteA;
  qword_140099058 = (__int64)FsRtlMdlWriteCompleteDev;
  qword_140099080 = (__int64)NtfsNetworkOpenCreate;
  qword_140099090 = (__int64)NtfsAcquireFileForCcFlush;
  NtfsFastIoDispatch = 240;
  qword_140099010 = 0LL;
  qword_140099028 = 0LL;
  qword_140099018 = 0LL;
  qword_140099098 = (__int64)NtfsReleaseFileForCcFlush;
  qword_1400990A0 = (__int64)NtfsIssueBypassIo;
  qword_1400990A8 = (__int64)NtfsBypassIoVolumeAttachNotification;
  McGenEventRegisterContext_EtwRegister_0();
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v18, &ntfsinit_c1245);
  }
  *(_DWORD *)&v44.Length = 7602290;
  v44.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v44, 0LL, 0LL, 0LL, 0LL) >= 0 )
  {
    v12 |= 0x4000u;
  }
  *(_DWORD *)&v44.Length = 7864438;
  v44.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  v19 = NtfsQueryValueKey(&v44, 0LL, 0LL, 0LL, 0LL);
  *(_DWORD *)&v42.Length = 4980810;
  v20 = v12 | 0x8000000;
  v42.Buffer = L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( v19 < 0 )
  {
    v20 = v12;
  }
  v21 = v20;
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v21 = v20 | 0x20;
  }
  *(_DWORD *)&v42.Length = 4980810;
  v42.Buffer = L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v21 |= 0x800u;
  }
  *(_DWORD *)&v42.Length = 3145774;
  v42.Buffer = L"NtfsDisableVolsnapHints";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v21 |= 0x8000u;
  }
  NtfsMftZoneMultiplier = 1;
  v42.Buffer = L"NtfsMftZoneReservation";
  *(_DWORD *)&v42.Length = 3014700;
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0 )
  {
    v22 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    if ( v22 )
    {
      v23 = 100;
      if ( v22 < 0x64 )
      {
        v23 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
      }
      NtfsMftZoneMultiplier = v23;
    }
  }
  *(_DWORD *)&v42.Length = 2097182;
  v42.Buffer = L"NtfsMemoryUsage";
  v24 = 1;
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0 )
  {
    v25 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    if ( v25 )
    {
      if ( v25 <= 2 )
      {
        v24 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
      }
    }
  }
  *(_DWORD *)&v42.Length = 2621478;
  v42.Buffer = L"NtfsQuotaNotifyRate";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0 )
  {
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v42.Length = 3014700;
  v42.Buffer = L"NtfsDisableCompression";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v42, &v41, P, v40) >= 0
     || NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v21 |= 0x400u;
  }
  *(_DWORD *)&v42.Length = 4849736;
  v42.Buffer = L"NtfsEncryptPagingFileForGuardedHosts";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v21 |= 0x2080u;
  }
  if ( (v21 & 0x80u) == 0 )
  {
    *(_DWORD *)&v42.Length = 2883626;
    v42.Buffer = L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v42, &v41, P, v40) < 0
      && NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) < 0
      || !*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v21 |= 0x80u;
    }
    if ( (v21 & 0x80u) != 0 )
    {
      *(_DWORD *)&v42.Length = 2883626;
      v42.Buffer = L"NtfsEncryptPagingFile";
      if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v42, &v41, P, v40) >= 0
         || NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0)
        && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
      {
        v21 |= 0x2000u;
      }
    }
  }
  *(_DWORD *)&v42.Length = 2883626;
  v42.Buffer = L"NtfsBugcheckOnCorrupt";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v21 |= 0x10000u;
  }
  *(_DWORD *)&v42.Length = 3407922;
  v42.Buffer = L"NtfsDisableDebugCodeFlags";
  v26 = 0;
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
  {
    v26 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v42.Length = 3276848;
  v42.Buffer = L"NtfsEnableDebugCodeFlags";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0 )
  {
    v27 = 0;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v27 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    }
    v46 = v27;
  }
  *(_DWORD *)&v42.Length = 2883626;
  v42.Buffer = L"NtfsDisableLfsUpgrade";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v21 |= 1u;
  }
  *(_DWORD *)&v42.Length = 3145774;
  v42.Buffer = L"NtfsDisableLfsDowngrade";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v21 |= 2u;
  }
  *(_DWORD *)&v42.Length = 4194366;
  v42.Buffer = L"AllowOverAllocateOnVirtualMount";
  v28 = v21 | 0x40000;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v42, &v41, P, v40) < 0 )
  {
    if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
      && !*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v28 &= ~0x40000u;
    }
  }
  else
  {
    v29 = v28 & 0xFFFBFFFF;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v29 = v28;
    }
    v28 = v29;
  }
  if ( NtfsEnforceWalThroughFua )
  {
    v28 |= 0x200000u;
  }
  *(_DWORD *)&v42.Length = 3932218;
  v42.Buffer = L"NtfsEnableCorruptLogPutRecord";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v28 |= 0x400000u;
  }
  *(_DWORD *)&v42.Length = 4849736;
  v42.Buffer = L"NtfsEnableTxfDeprecatedFunctionality";
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v42, &v41, P, v40) < 0 )
  {
    if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
      && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
    {
      v28 |= 0x800000u;
    }
  }
  else
  {
    v30 = v28 | 0x800000;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) != 1 )
    {
      v30 = v28;
    }
    v28 = v30;
  }
  dword_140099CAC = 5;
  v42.Buffer = L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v42.Length = 2490404;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v42, &v41, P, v40) >= 0
    || NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0 )
  {
    dword_140099CAC = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  if ( (unsigned int)(dword_140099CAC - 1) > 4 )
  {
    dword_140099CAC = 5;
  }
  dword_140099CA8 = 3;
  v42.Buffer = L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v42.Length = 2621478;
  if ( NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v42, &v41, P, v40) >= 0
    || NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0 )
  {
    dword_140099CA8 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  if ( (unsigned int)(dword_140099CA8 - 1) > 2 )
  {
    dword_140099CA8 = 3;
  }
  *(_DWORD *)&v42.Length = 3014700;
  v42.Buffer = L"NtfsAllowUsnMinSize1Mb";
  if ( (NtfsQueryValueKey((UNICODE_STRING *)SourceString, &v42, &v41, P, v40) >= 0
     || NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v28 |= 0x2000000u;
  }
  *(_DWORD *)&v42.Length = 3932218;
  v42.Buffer = L"NtfsAllowTpOnNonSpacesVolumes";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v28 |= 0x40000000u;
  }
  *(_DWORD *)&v42.Length = 2752552;
  v42.Buffer = L"NtfsTpSmartTrimFlags";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) >= 0
    && (*((_BYTE *)P[0] + *((unsigned int *)P[0] + 2)) & 1) != 0 )
  {
    v3 = 1;
  }
  *(_DWORD *)&v42.Length = 3407922;
  v42.Buffer = L"NtfsVcbEresourceBoostCpus";
  v31 = NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40);
  v11 = P[0];
  if ( v31 < 0 )
  {
    dword_140099E80 = 64;
  }
  else
  {
    dword_140099E80 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  v32 = v28 | 0x40;
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(DriverObject, (__int64)DeviceObject, v24);
  FsLibInitialize();
  memset(&Callbacks, 0, sizeof(Callbacks));
  Callbacks.SizeOfFsFilterCallbacks = 120;
  Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
  Callbacks.PreQueryOpen = (PFS_FILTER_CALLBACK)NtfsFilterCallbackQueryOpen;
  CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(DriverObject, &Callbacks);
  if ( CalloutStack < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)CalloutStack >= 0xFFFFFFED
      || CalloutStack == -1073741802
      || (unsigned int)(CalloutStack + 2147483643) <= 1
      || CalloutStack == -1073741807
      || CalloutStack == -1073741608 )
    {
      goto LABEL_22;
    }
    v15 = 1706125;
    goto LABEL_21;
  }
  dword_140099AB4 |= v46;
  dword_1400998B8 |= v32;
  dword_1400998BC |= v3;
  dword_140099AB0 |= v26;
  v33 = EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1400999E8);
  if ( v33 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v33 < 0xFFFFFFED
      && v33 != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(v33 + 2147483643) > 1
      && v33 != STATUS_END_OF_FILE
      && v33 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v33, 0x1A08B2u);
    }
    qword_1400999E8 = 0LL;
  }
  McGenEventRegister_EtwRegister();
  v34 = EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1400999F0);
  if ( v34 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v34 < 0xFFFFFFED
      && v34 != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(v34 + 2147483643) > 1
      && v34 != STATUS_END_OF_FILE
      && v34 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v34, 0x1A08BFu);
    }
    qword_1400999F0 = 0LL;
  }
  NtfsInitializeTelemetry();
  ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
  NtfsSetupWatchForRegistryChanges(NtfsCompatibilityModeKeyPath, (__int64)NtfsUpdateDynamicRegistrySettings, 0);
  NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDynamicRegistrySettings, 1);
  NtfsSetupDeveloperModeDetection();
  NtfsUpdateDynamicRegistrySettings(0LL);
  if ( IoPerfRegistryConfig )
  {
    byte_140098A22 = 1;
    LOBYTE(word_140098A20) = 1;
  }
  else
  {
    NtfsInitializeIoPerf();
  }
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_140099128 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = &NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v35 = 8LL * (unsigned int)dword_14009973C;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbHighWaterMark = 16000 * v24;
  NtfsMcbLowWaterMark = 8000 * v24;
  if ( v35 > 0xFFFFFFFF )
  {
    KeBugCheckEx(0x24u, 0xB8001A092BuLL, 0LL, 0LL, 0LL);
  }
  v36 = ExAllocatePoolWithTag(NonPagedPoolNx, v35, 'rftN');
  qword_140099748 = v36;
  if ( !v36 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_22;
    }
    v15 = 1706289;
    goto LABEL_21;
  }
  memset(v36, 0, 8LL * (unsigned int)dword_14009973C);
  if ( (dword_1400998B8 & 0x200000) != 0 )
  {
    v37 = 0LL;
  }
  else
  {
    v37 = NtfsFlushDiskCache;
  }
  LfsInitializeLogFileService((__int64 (__fastcall *)(_QWORD))v37);
  stru_140099818.List.Flink = 0LL;
  stru_140099818.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
  stru_140099818.Parameter = &stru_140099818;
  KeInitializeTimer(&Timer);
  dword_1400997F8 = 0;
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
  dword_140099838 = 1;
  stru_140099880.List.Flink = 0LL;
  stru_140099880.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
  stru_140099880.Parameter = &stru_140099880;
  qword_140099860 = ExAllocateTimer((PEXT_CALLBACK)NtfsUsnTimeOutDpc, 0LL, 8u);
  if ( !qword_140099860 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_22;
    }
    v15 = 1706401;
    goto LABEL_21;
  }
  *(_DWORD *)&v42.Length = 2621478;
  v42.Buffer = L"NtfsGlobalPostLimit";
  if ( NtfsQueryValueKeyWithFallBack(&v44, &v45, &v42, &v41, P, v40) < 0
    || (v38 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)), v38 < 4) )
  {
    v38 = 4;
  }
  else if ( v38 > 200 )
  {
    v38 = 200;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v38, v38);
  Source1 = 0LL;
  dword_1400998C0 = 0;
  KeInitializeGuardedMutex(&NtfsScavengerLock);
  NtfsScavengerRunning = 0;
  qword_140099208 = (__int64)&NtfsScavengerWorkList;
  NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
  NtfsRepairInitialize();
  TxfGlobalInitialize();
  IoRegisterFileSystem(DeviceObject);
  if ( (dword_1400998B8 & 0x80u) != 0 )
  {
    IoRegisterDriverReinitialization(DriverObjecta, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  }
  qword_140099C98 = 196608LL;
  dword_140099CA0 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v39) = 1;
  PoRegisterCoalescingCallback((__int64)NtfsCoalescingCallback, v39, (__int64)&unk_140099840, 0LL);
  return 0;
}

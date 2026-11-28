/*
 * XREFs of DriverEntry @ 0x1402DD464
 * Callers:
 *     GsDriverEntry @ 0x1402DD100 (GsDriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x14002B654 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     NtfsDeleteReservedBuffer @ 0x140039558 (NtfsDeleteReservedBuffer.c)
 *     NtfsInitializeReservedBuffer @ 0x140039684 (NtfsInitializeReservedBuffer.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x14003E918 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     NtfsAllocateReservedStacks @ 0x140040C14 (NtfsAllocateReservedStacks.c)
 *     NtfsFreeReservedStacks @ 0x140040CB8 (NtfsFreeReservedStacks.c)
 *     NtfsInitializeReservedHeader @ 0x1400414F0 (NtfsInitializeReservedHeader.c)
 *     NtfsDeleteReservedHeader @ 0x140041678 (NtfsDeleteReservedHeader.c)
 *     UninitializeTelemetryAssertsKM @ 0x140041720 (UninitializeTelemetryAssertsKM.c)
 *     Feature_SFS_BR_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline @ 0x14004CA78 (Feature_SFS_BR_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline @ 0x14004CAD0 (Feature_SFS_BR_CD_BugFixes_2606__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_SFS_CD_BugFixes_2511__private_IsEnabledDeviceUsageNoInline @ 0x14004CB28 (Feature_SFS_CD_BugFixes_2511__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_SFS_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline @ 0x14004CB80 (Feature_SFS_CD_BugFixes_2602__private_IsEnabledDeviceUsageNoInline.c)
 *     McGenEventRegisterContext_EtwRegister_0 @ 0x14004CD04 (McGenEventRegisterContext_EtwRegister_0.c)
 *     McGenEventRegister_EtwRegister @ 0x14004CD4C (McGenEventRegister_EtwRegister.c)
 *     NtfsRepairInitialize @ 0x14004EC44 (NtfsRepairInitialize.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x140059F5C (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1400E13AC (NtfsSetupDeveloperModeDetection.c)
 *     NtfsSetupWatchForRegistryChanges @ 0x1400E141C (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfGlobalInitialize @ 0x140102268 (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x140117868 (LfsInitializeLogFileService.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1402528E8 (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x140252960 (NtfsQueryValueKey.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1402891EC (NtfsInitializeCompatibilityModeKeyPath.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x14028C48C (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsInitializeNtfsData @ 0x1402DEFC4 (NtfsInitializeNtfsData.c)
 *     NtfsMeasureExpandedStackCalloutDepth @ 0x1402DFEEC (NtfsMeasureExpandedStackCalloutDepth.c)
 *     wil_InitializeFeatureStaging @ 0x1402DFFCC (wil_InitializeFeatureStaging.c)
 *     NtfsInitializeIoPerf @ 0x1402E0090 (NtfsInitializeIoPerf.c)
 *     NtfsInitializeTelemetry @ 0x1402E0174 (NtfsInitializeTelemetry.c)
 *     FsLibInitialize @ 0x1402E02A4 (FsLibInitialize.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v3; // r15d
  __int64 CachedFeatureEnabledState; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  ULONG MaximumVirtualDiskNestingLevel; // eax
  PVOID v10; // rsi
  int v11; // edi
  PVOID PoolWithTag; // rax
  int CalloutStack; // ebx
  unsigned int v14; // r8d
  __int64 v16; // rdx
  __int64 v17; // rcx
  NTSTATUS v18; // eax
  int v19; // ebx
  int v20; // edi
  unsigned int v21; // edx
  int v22; // eax
  int v23; // r13d
  unsigned int v24; // edx
  int v25; // r14d
  int v26; // eax
  int v27; // edi
  unsigned int v28; // eax
  int v29; // eax
  int ValueKeyWithFallBack; // eax
  int v31; // edi
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  SIZE_T v34; // rdx
  PVOID v35; // rax
  __int64 (__fastcall *v36)(__int64); // rcx
  LONG v37; // edx
  __int64 v38; // rdx
  _BYTE v39[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v40; // [rsp+44h] [rbp-BCh] BYREF
  _UNICODE_STRING v41; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v43; // [rsp+70h] [rbp-90h] BYREF
  __int128 v44; // [rsp+80h] [rbp-80h] BYREF
  int v45; // [rsp+90h] [rbp-70h]
  ULONG CompressFragmentWorkSpaceSize[3]; // [rsp+94h] [rbp-6Ch] BYREF
  PCWSTR SourceString[2]; // [rsp+A0h] [rbp-60h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+B0h] [rbp-50h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+B8h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  PDRIVER_OBJECT DriverObjecta; // [rsp+D0h] [rbp-30h]
  _UNICODE_STRING DeviceName; // [rsp+D8h] [rbp-28h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+E8h] [rbp-18h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+100h] [rbp+0h] BYREF
  char v55; // [rsp+180h] [rbp+80h] BYREF

  DriverObjecta = DriverObject;
  DeviceObject = 0LL;
  *(_DWORD *)(&v41.MaximumLength + 1) = 0;
  v39[0] = 0;
  v45 = 0;
  DeviceName = 0LL;
  v3 = 0;
  CompressBufferWorkSpaceSize = 0;
  SymbolicLinkName = 0LL;
  CompressFragmentWorkSpaceSize[0] = 0;
  v43 = 0LL;
  OSVersionInfo.dwOSVersionInfoSize = 284;
  RtlGetVersion(&OSVersionInfo);
  DestinationString = 0LL;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    RtlInitAnsiString(&DestinationString, "ntfs.sys");
    *(_STRING *)P = DestinationString;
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
  v40 = 156;
  P[0] = &v55;
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  NtfsInitializeCompatibilityModeKeyPath();
  RtlInitUnicodeString(&v43, NtfsCompatibilityModeKeyPath);
  PoolType = PagedPool;
  v41.Buffer = (PWCH)L"NtfsForceNonPagedPoolAllocation";
  dword_140099CE4 = PagedPoolCacheAligned;
  *(_DWORD *)&v41.Length = 4194366;
  v44 = *(_OWORD *)L"z|";
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v41, &v40, P, v39) < 0
    && (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) < 0 )
  {
    v10 = P[0];
  }
  else
  {
    v10 = P[0];
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
    {
      PoolType = 512;
      dword_140099CE4 = 516;
      MmLockPagableDataSection(NtfsCommonCreate);
    }
  }
  wil_InitializeFeatureStaging();
  *(_QWORD *)&DestinationString.Length = 0LL;
  v11 = 0x1000000;
  if ( (unsigned int)TmCurrentTransaction(&DestinationString) != -1073741637 )
    v11 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
  VirtualAddress = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_22:
      if ( SecurityDescriptor )
        SeDeassignSecurity(&SecurityDescriptor);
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
      if ( v39[0] )
        ExFreePoolWithTag(v10, 0);
      UninitializeTelemetryAssertsKM();
      return CalloutStack;
    }
    v14 = 1704873;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, CalloutStack, v14);
    goto LABEL_22;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_140099C58, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099B78, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099B90, 0x11000u);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099BA8, CompressFragmentWorkSpaceSize[0]);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_140099BC0, 0x2000u);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  LOBYTE(v16) = 4;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v16, 0LL, &NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackPnp);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  NtfsReserveStacksRead = NtfsAllocateReservedStacks(10, 2);
  if ( !NtfsReserveStacksRead )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_22;
    v14 = 1705002;
    goto LABEL_21;
  }
  NtfsReserveStacksWrite = NtfsAllocateReservedStacks(10, 2);
  if ( !NtfsReserveStacksWrite )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_22;
    v14 = 1705008;
    goto LABEL_21;
  }
  NtfsReserveStacksFlush = NtfsAllocateReservedStacks(1, 1);
  if ( !NtfsReserveStacksFlush )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_22;
    v14 = 1705014;
    goto LABEL_21;
  }
  NtfsFramesToSkipOnSwappedStack = NtfsMeasureExpandedStackCalloutDepth();
  RtlInitUnicodeString(&DeviceName, L"\\Ntfs");
  CalloutStack = IoCreateDevice(DriverObject, 0, &DeviceName, 8u, 0, 0, &DeviceObject);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
  if ( CalloutStack < 0 )
    goto LABEL_22;
  *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x10),
                                    NtfsRegistryPath.MaximumLength,
                                    0x4A66744Eu);
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_22;
    v14 = 1705091;
    goto LABEL_21;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
  if ( (unsigned __int8)ExIsSoftBoot() )
    dword_140099DE8 |= 1u;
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
    McTemplateU0_EtwWriteTransfer(v17, &ntfsinit_c1245);
  *(_DWORD *)&v43.Length = 7602290;
  v43.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v43, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v11 |= 0x4000u;
  *(_DWORD *)&v43.Length = 7864438;
  v43.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  v18 = NtfsQueryValueKey(&v43, 0LL, 0LL, 0LL, 0LL);
  *(_DWORD *)&v41.Length = 4980810;
  v19 = v11 | 0x8000000;
  v41.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( v18 < 0 )
    v19 = v11;
  v20 = v19;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v20 = v19 | 0x20;
  }
  *(_DWORD *)&v41.Length = 4980810;
  v41.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v20 |= 0x800u;
  }
  *(_DWORD *)&v41.Length = 3145774;
  v41.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v20 |= 0x8000u;
  }
  NtfsMftZoneMultiplier = 1;
  v41.Buffer = (PWCH)L"NtfsMftZoneReservation";
  *(_DWORD *)&v41.Length = 3014700;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0 )
  {
    v21 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    if ( v21 )
    {
      v22 = 100;
      if ( v21 < 0x64 )
        v22 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
      NtfsMftZoneMultiplier = v22;
    }
  }
  *(_DWORD *)&v41.Length = 2097182;
  v41.Buffer = (PWCH)L"NtfsMemoryUsage";
  v23 = 1;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0 )
  {
    v24 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    if ( v24 )
    {
      if ( v24 <= 2 )
        v23 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    }
  }
  *(_DWORD *)&v41.Length = 2621478;
  v41.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0 )
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  *(_DWORD *)&v41.Length = 3014700;
  v41.Buffer = (PWCH)L"NtfsDisableCompression";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v41, &v40, P, v39) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v43,
               (__int64)&v44,
               (__int64)&v41,
               (__int64)&v40,
               (__int64)P,
               (__int64)v39) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v20 |= 0x400u;
  }
  *(_DWORD *)&v41.Length = 4849736;
  v41.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v20 |= 0x2080u;
  }
  if ( (v20 & 0x80u) == 0 )
  {
    *(_DWORD *)&v41.Length = 2883626;
    v41.Buffer = (PWCH)L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v41, &v40, P, v39) < 0
      && (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v43,
                (__int64)&v44,
                (__int64)&v41,
                (__int64)&v40,
                (__int64)P,
                (__int64)v39) < 0
      || !*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v20 |= 0x80u;
    }
    if ( (v20 & 0x80u) != 0 )
    {
      *(_DWORD *)&v41.Length = 2883626;
      v41.Buffer = (PWCH)L"NtfsEncryptPagingFile";
      if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v41, &v40, P, v39) >= 0
         || (int)NtfsQueryValueKeyWithFallBack(
                   (__int64)&v43,
                   (__int64)&v44,
                   (__int64)&v41,
                   (__int64)&v40,
                   (__int64)P,
                   (__int64)v39) >= 0)
        && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
      {
        v20 |= 0x2000u;
      }
    }
  }
  *(_DWORD *)&v41.Length = 2883626;
  v41.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v20 |= 0x10000u;
  }
  *(_DWORD *)&v41.Length = 3407922;
  v41.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
  v25 = 0;
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
  {
    v25 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  *(_DWORD *)&v41.Length = 3276848;
  v41.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0 )
  {
    v26 = 0;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
      v26 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
    v45 = v26;
  }
  *(_DWORD *)&v41.Length = 2883626;
  v41.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v20 |= 1u;
  }
  *(_DWORD *)&v41.Length = 3145774;
  v41.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v20 |= 2u;
  }
  *(_DWORD *)&v41.Length = 4194366;
  v41.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
  v27 = v20 | 0x40000;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v41, &v40, P, v39) < 0 )
  {
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v43,
                (__int64)&v44,
                (__int64)&v41,
                (__int64)&v40,
                (__int64)P,
                (__int64)v39) >= 0
      && !*(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
    {
      v27 &= ~0x40000u;
    }
  }
  else
  {
    v28 = v27 & 0xFFFBFFFF;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) )
      v28 = v27;
    v27 = v28;
  }
  if ( NtfsEnforceWalThroughFua )
    v27 |= 0x200000u;
  *(_DWORD *)&v41.Length = 3932218;
  v41.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v27 |= 0x400000u;
  }
  *(_DWORD *)&v41.Length = 4849736;
  v41.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v41, &v40, P, v39) < 0 )
  {
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&v43,
                (__int64)&v44,
                (__int64)&v41,
                (__int64)&v40,
                (__int64)P,
                (__int64)v39) >= 0
      && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
    {
      v27 |= 0x800000u;
    }
  }
  else
  {
    v29 = v27 | 0x800000;
    if ( *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) != 1 )
      v29 = v27;
    v27 = v29;
  }
  dword_140099CAC = 5;
  v41.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v41.Length = 2490404;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v41, &v40, P, v39) >= 0
    || (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0 )
  {
    dword_140099CAC = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  if ( (unsigned int)(dword_140099CAC - 1) > 4 )
    dword_140099CAC = 5;
  dword_140099CA8 = 3;
  v41.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v41.Length = 2621478;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v41, &v40, P, v39) >= 0
    || (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0 )
  {
    dword_140099CA8 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  }
  if ( (unsigned int)(dword_140099CA8 - 1) > 2 )
    dword_140099CA8 = 3;
  *(_DWORD *)&v41.Length = 3014700;
  v41.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
  if ( (NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v41, &v40, P, v39) >= 0
     || (int)NtfsQueryValueKeyWithFallBack(
               (__int64)&v43,
               (__int64)&v44,
               (__int64)&v41,
               (__int64)&v40,
               (__int64)P,
               (__int64)v39) >= 0)
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v27 |= 0x2000000u;
  }
  *(_DWORD *)&v41.Length = 3932218;
  v41.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)) == 1 )
  {
    v27 |= 0x40000000u;
  }
  *(_DWORD *)&v41.Length = 2752552;
  v41.Buffer = (PWCH)L"NtfsTpSmartTrimFlags";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) >= 0
    && (*((_BYTE *)P[0] + *((unsigned int *)P[0] + 2)) & 1) != 0 )
  {
    v3 = 1;
  }
  *(_DWORD *)&v41.Length = 3407922;
  v41.Buffer = (PWCH)L"NtfsVcbEresourceBoostCpus";
  ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                           (__int64)&v43,
                           (__int64)&v44,
                           (__int64)&v41,
                           (__int64)&v40,
                           (__int64)P,
                           (__int64)v39);
  v10 = P[0];
  if ( ValueKeyWithFallBack < 0 )
    dword_140099E80 = 64;
  else
    dword_140099E80 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2));
  v31 = v27 | 0x40;
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(DriverObject, DeviceObject, (unsigned __int16)v23);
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
    v14 = 1706125;
    goto LABEL_21;
  }
  dword_140099AB4 |= v45;
  dword_1400998B8 |= v31;
  dword_1400998BC |= v3;
  dword_140099AB0 |= v25;
  v32 = EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1400999E8);
  if ( v32 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v32 < 0xFFFFFFED
      && v32 != -1073741802
      && (unsigned int)(v32 + 2147483643) > 1
      && v32 != -1073741807
      && v32 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v32, 0x1A08B2u);
    }
    qword_1400999E8 = 0LL;
  }
  McGenEventRegister_EtwRegister();
  v33 = EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1400999F0);
  if ( v33 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v33 < 0xFFFFFFED
      && v33 != -1073741802
      && (unsigned int)(v33 + 2147483643) > 1
      && v33 != -1073741807
      && v33 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v33, 0x1A08BFu);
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
    byte_140098A20 = 1;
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
  v34 = 8LL * (unsigned int)dword_14009973C;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbHighWaterMark = 16000 * v23;
  NtfsMcbLowWaterMark = 8000 * v23;
  if ( v34 > 0xFFFFFFFF )
    KeBugCheckEx(0x24u, 0xB8001A092BuLL, 0LL, 0LL, 0LL);
  v35 = ExAllocatePoolWithTag((POOL_TYPE)512, v34, 0x7266744Eu);
  qword_140099748 = v35;
  if ( !v35 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_22;
    v14 = 1706289;
    goto LABEL_21;
  }
  memset(v35, 0, 8LL * (unsigned int)dword_14009973C);
  if ( (dword_1400998B8 & 0x200000) != 0 )
    v36 = 0LL;
  else
    v36 = NtfsFlushDiskCache;
  LfsInitializeLogFileService(v36);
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
  qword_140099860 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
  if ( !qword_140099860 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_22;
    v14 = 1706401;
    goto LABEL_21;
  }
  *(_DWORD *)&v41.Length = 2621478;
  v41.Buffer = (PWCH)L"NtfsGlobalPostLimit";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&v43,
              (__int64)&v44,
              (__int64)&v41,
              (__int64)&v40,
              (__int64)P,
              (__int64)v39) < 0
    || (v37 = *(_DWORD *)((char *)P[0] + *((unsigned int *)P[0] + 2)), v37 < 4) )
  {
    v37 = 4;
  }
  else if ( v37 > 200 )
  {
    v37 = 200;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v37, v37);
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
    IoRegisterDriverReinitialization(DriverObjecta, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  qword_140099C98 = 196608LL;
  dword_140099CA0 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v38) = 1;
  PoRegisterCoalescingCallback(NtfsCoalescingCallback, v38, &unk_140099840, 0LL);
  return 0;
}

/*
 * XREFs of DllInitialize
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_FixDpcRedirectionIoLoss__private_IsEnabledDeviceUsageNoInline
 *     Feature_FixKcsanRacyAccessIssues__private_IsEnabledDeviceUsageNoInline
 *     Feature_FixKcsanRacyAccessIssuesV2__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     GetCpuInformation
 *     InitializeNumaNodeCompletionAffinity
 *     memset_0
 *     NvmeLoadAuthKeys
 *     RaDetectHeterogeneousCPU
 *     RaidAllocatePool
 *     RaidDecodeSmRegistryBlob
 *     RaidLoadATADeviceIdMappings
 *     RaidLoadEnclosureIdMappings
 *     RaidpIsControlledUpdateOSEnvironment
 *     RaidpIsControlledWinPEEnvironment
 *     RaidpIsCurrentOsInstallationUpgrade
 *     SpVerifierInitialization
 *     StorKsrInitialize
 *     StorpInitRegistryWatch
 *     StorPortpInitializeDriverProxyInterfaces
 *     StorpRegisterShim
 *     StorpUpdateDynamicRegistrySettings
 *     StorpWatchForRegistryChanges
 *     StorpWheaAddErrorSource
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 *     wil_InitializeFeatureStaging
 */

__int64 DllInitialize()
{
  int v0; // ebx
  unsigned int v1; // eax
  unsigned __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned int v5; // edi
  _QWORD *Pool; // rax
  HANDLE v7; // rcx
  ULONG ResultLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE DestinationString[3]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 OutputBuffer; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v12[2]; // [rsp+60h] [rbp-A8h] BYREF
  ULONG ResultDataSize; // [rsp+68h] [rbp-A0h] BYREF
  int Data; // [rsp+6Ch] [rbp-9Ch] BYREF
  ULONG Type; // [rsp+70h] [rbp-98h] BYREF
  ULONG CurrentTime; // [rsp+74h] [rbp-94h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING v18; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE SystemInformation[12]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v20; // [rsp+C4h] [rbp-44h]
  unsigned int v21; // [rsp+CCh] [rbp-3Ch]
  _OSVERSIONINFOW VersionInformation; // [rsp+F8h] [rbp-10h] BYREF
  char v23; // [rsp+212h] [rbp+10Ah]
  _BYTE KeyValueInformation[4]; // [rsp+218h] [rbp+110h] BYREF
  int v25; // [rsp+21Ch] [rbp+114h]
  unsigned int Buffer[65]; // [rsp+224h] [rbp+11Ch] BYREF

  v0 = 0;
  memset(DestinationString, 0, sizeof(DestinationString));
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength[0] = 0;
  v18 = 0LL;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  LOBYTE(OutputBuffer) = 0;
  memset_0(SystemInformation, 0, 0x40uLL);
  Type = 0;
  ResultDataSize = 4;
  Data = 0;
  CurrentTime = 0;
  if ( ZwPowerInformation(PlatformInformation, 0LL, 0, &OutputBuffer, 1u) >= 0 && (_BYTE)OutputBuffer )
  {
    IsSystemAoAC = 1;
  }
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    HighestPhysicalAddress = (unsigned __int64)v21 << 12;
    PhysicalMemorySize = (unsigned __int64)v20 << 12;
  }
  g_HeterogenousCPU = RaDetectHeterogeneousCPU();
  g_InWinPE = RaidpIsControlledWinPEEnvironment();
  RaidpIsControlledUpdateOSEnvironment();
  g_OSisUpgrade = RaidpIsCurrentOsInstallationUpgrade();
  VersionInformation.dwOSVersionInfoSize = 284;
  RtlGetVersion(&VersionInformation);
  if ( (unsigned __int8)(v23 - 2) > 1u )
  {
    g_OSisClient = 1;
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"SMR-HostManaged-Enabled");
  if ( ZwQueryLicenseValue((PCUNICODE_STRING)&DestinationString[1], &Type, &Data, ResultDataSize, &ResultDataSize) >= 0
    && Data == 1 )
  {
    IsSMREnabled = 1;
  }
  if ( !_InterlockedExchangeAdd(&NumDllInitialize, 1u) )
  {
    StorpRegisterShim();
    qword_140178458 = (__int64)&EnclosureIdList;
    EnclosureIdList = &EnclosureIdList;
    ExInitializeResourceLite(&EnclosureIdListLock);
    RaidLoadEnclosureIdMappings();
    qword_140178398 = &ATADeviceIdList;
    ATADeviceIdList = &ATADeviceIdList;
    ExInitializeResourceLite(&ATADeviceIdListLock);
    RaidLoadATADeviceIdMappings();
    qword_140178218 = (__int64)&NvmeIceList;
    NvmeIceList = &NvmeIceList;
    ExInitializeResourceLite(&NvmeIceListLock);
    RtlInitializeGenericTable(
      &NvmeAuthKeyTable,
      (PRTL_GENERIC_COMPARE_ROUTINE)NvmeAuthKeyTableCompareRoutine,
      (PRTL_GENERIC_ALLOCATE_ROUTINE)NvmeAuthKeyTableAllocateRoutine,
      (PRTL_GENERIC_FREE_ROUTINE)NvmeAuthKeyTableFreeRoutine,
      0LL);
    ExInitializeResourceLite(&NvmeAuthKeyTableLock);
    NvmeLoadAuthKeys();
    StorpWheaAddErrorSource();
    StorKsrInitialize();
    wil_InitializeFeatureStaging();
    FeatureFixKcsanRacyAccess = (unsigned int)Feature_FixKcsanRacyAccessIssues__private_IsEnabledDeviceUsageNoInline() != 0;
    FeatureFixKcsanRacyAccessV2 = (unsigned int)Feature_FixKcsanRacyAccessIssuesV2__private_IsEnabledDeviceUsageNoInline() != 0;
    FeatureFixDpcRedirectionIoLoss = (unsigned int)Feature_FixDpcRedirectionIoLoss__private_IsEnabledDeviceUsageNoInline() != 0;
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
    {
      KeInitializeSpinLock(&NvmeIceListSpinLock);
    }
  }
  g_MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  g_RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
  RtlInitUnicodeString(&v18, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v18;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(DestinationString, KEY_READ, &ObjectAttributes) >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"DpcCompletionLimit");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v25 == 4
      && ResultLength[0] >= 4 )
    {
      DpcCompletionLimit = Buffer[0];
      if ( !Buffer[0] )
      {
        DpcCompletionLimit = -1;
      }
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"HiberFileHybridPriority");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v25 == 3 )
    {
      HiberFileHybridPriority = RaidDecodeSmRegistryBlob((PUCHAR)Buffer);
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"HmbAllocationPolicy");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) >= 0
      && v25 == 4 )
    {
      HmbAllocationPolicy = Buffer[0];
    }
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"HmbMaximumSizeInBytes");
    if ( ZwQueryValueKey(
           DestinationString[0],
           (PUNICODE_STRING)&DestinationString[1],
           KeyValuePartialInformation,
           KeyValueInformation,
           0x110u,
           ResultLength) < 0 )
    {
      LODWORD(v2) = 0x4000000;
      if ( (unsigned __int64)PhysicalMemorySize >> 6 >= 0x4000000 )
      {
        v2 = (unsigned __int64)PhysicalMemorySize >> 6;
        if ( (unsigned __int64)PhysicalMemorySize >> 6 > 0x40000000 )
        {
          LODWORD(v2) = 0x40000000;
        }
      }
      v1 = v2 & 0xFFFFF000;
      if ( (v2 & 0xFFF) == 0 )
      {
        v1 = v2;
      }
    }
    else
    {
      if ( v25 != 4 )
      {
        goto LABEL_38;
      }
      HmbMaximumSize = Buffer[0];
      if ( Buffer[0] > 0x40000000 )
      {
        HmbMaximumSize = 0x40000000;
        goto LABEL_38;
      }
      if ( (Buffer[0] & 0xFFF) == 0 )
      {
LABEL_38:
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"MiniportBugActionPolicy");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4 )
        {
          MiniportBugActionPolicy = Buffer[0];
          if ( Buffer[0] >= 3 )
          {
            MiniportBugActionPolicy = 1;
          }
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"AsyncStart");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4 )
        {
          StorageAsyncStart = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryPerformanceHighResolutionTimer");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          g_StorpTraceLoggingPerformanceHighResolutionTimer = Buffer[0];
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryPerformanceEnabled");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          g_StorpTraceLoggingPerformanceEnabled = Buffer[0];
        }
        if ( g_StorpTraceLoggingPerformanceEnabled )
        {
          RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryIoSizeDistributionEnabled");
          if ( ZwQueryValueKey(
                 DestinationString[0],
                 (PUNICODE_STRING)&DestinationString[1],
                 KeyValuePartialInformation,
                 KeyValueInformation,
                 0x110u,
                 ResultLength) >= 0
            && v25 == 4
            && ResultLength[0] >= 4 )
          {
            g_StorpTraceLoggingIoSizeDistributionEnabled = Buffer[0];
          }
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryPerformancePeriod");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          v3 = Buffer[0];
          if ( Buffer[0] )
          {
            if ( Buffer[0] >= 0x18uLL )
            {
              v3 = 24LL;
            }
            g_StorpTraceLoggingPerformancePeriod = 36000000000LL * v3;
          }
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryErrorDataEnabled");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          g_StorpTraceLoggingErrorDataEnabled = Buffer[0];
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryDeviceHealthEnabled");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          g_StorpTraceLoggingDeviceHealthEnabled = Buffer[0];
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryDeviceHealthPeriod");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          v4 = Buffer[0];
          if ( Buffer[0] )
          {
            if ( Buffer[0] >= 0x18uLL )
            {
              v4 = 24LL;
            }
            g_StorpTraceLoggingDeviceHealthTick = v4;
            g_StorpTraceLoggingDeviceHealthPeriod = 36000000000LL * v4;
          }
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryCriticalEventEnabled");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          g_StorpTraceLoggingCriticalEventEnabled = Buffer[0];
          g_StorpTraceLoggingCriticalEventEnabledSetByRegistry = 1;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"TelemetryCriticalEventMaximum");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          g_StorpTraceLoggingCriticalEventMaximum = Buffer[0];
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"ExtendedDSMCommandsSupported");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          ExtendedDSMCommandsSupported = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"FUAEnable");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          FUAEnabled = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"ForwardedIo");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          v12[1] = 0;
          v12[0] = Feature_EnableForwardedIo__private_featureState;
          if ( (Feature_EnableForwardedIo__private_featureState & 0x10) == 0 )
          {
            v12[0] = Feature_EnableForwardedIo__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_EnableForwardedIo__private_descriptor,
              Feature_EnableForwardedIo__private_featureState | 1,
              3,
              1LL);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v12[0],
              3,
              (__int64)&Feature_EnableForwardedIo__private_descriptor);
          }
          ForwardedIoEnabled = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"QoSFlags");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          g_QosFlags = Buffer[0];
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"MaxPreAllocatedIoResourceCount");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4
          && Buffer[0] )
        {
          StorPreAllocatedMaxIoResourceCount = Buffer[0];
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"DFxEnable");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          DFxEnabled = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"OverrideDeviceUniqueIDCapability");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          OverrideDeviceUniqueIDCapability = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"DisableRuntimePower");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          RuntimePowerDisabled = Buffer[0] != 0;
        }
        g_ProcessorCountPerGateway = 8;
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"ProcsPerGateway");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          g_ProcessorCountPerGateway = Buffer[0];
          if ( Buffer[0] >= 4 )
          {
            if ( Buffer[0] > 0x10 )
            {
              g_ProcessorCountPerGateway = 16;
            }
          }
          else
          {
            g_ProcessorCountPerGateway = 4;
          }
        }
        if ( g_ProcessorCountPerGateway > (unsigned int)g_MaximumProcessorCount )
        {
          g_ProcessorCountPerGateway = g_MaximumProcessorCount;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"MFNDEnable");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          MFNDEnabled = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"CreateControlObject");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          CreateControlObject = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"DisableIEEE1667");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          DisableIEEE1667 = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"EnableNativeTcg");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          EnableNativeTcg = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"EnableRegistryWatch");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          EnableRegistryWatch = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"KsrPowerDownOptimizationEnabled");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          KsrPowerDownOptimizationEnabled = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"EnableNVMeICE");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          v5 = Buffer[0];
          EnableNVMeICE = Buffer[0] != 0;
          if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
          {
            EnableNVMeICEV2 = v5 >= 2;
            if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
            {
              EnableNVMeICEV3 = v5 >= 3;
            }
          }
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"EnableSolitaryIO");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          EnableSolitaryIO = Buffer[0] != 0;
        }
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"DisableNativeNVMeStack");
        if ( ZwQueryValueKey(
               DestinationString[0],
               (PUNICODE_STRING)&DestinationString[1],
               KeyValuePartialInformation,
               KeyValueInformation,
               0x110u,
               ResultLength) >= 0
          && v25 == 4
          && ResultLength[0] >= 4 )
        {
          DisableNativeNVMeStack = Buffer[0] != 0;
        }
        StorpUpdateDynamicRegistrySettings(DestinationString[0]);
        if ( EnableRegistryWatch
          && (Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC0uLL, 0x57526152u, 0LL), (RegWatchContext = Pool) != 0LL) )
        {
          *Pool = DestinationString[0];
          Pool[1] = StorpUpdateDynamicRegistrySettings;
          StorpInitRegistryWatch((__int64)DestinationString[0], (__int64)Pool);
          StorpWatchForRegistryChanges((__int64)RegWatchContext);
          v7 = 0LL;
          DestinationString[0] = 0LL;
        }
        else
        {
          v7 = DestinationString[0];
        }
        if ( v7 )
        {
          ZwClose(v7);
        }
        goto LABEL_176;
      }
      v1 = Buffer[0] & 0x7FFFF000;
    }
    HmbMaximumSize = v1;
    goto LABEL_38;
  }
LABEL_176:
  StorPortpInitializeDriverProxyInterfaces();
  if ( SpVrfyLevel != -1 )
  {
    RtlInitUnicodeString(
      (PUNICODE_STRING)&DestinationString[1],
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\Verifier");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(DestinationString, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"VerifyLevel");
      if ( ZwQueryValueKey(
             DestinationString[0],
             (PUNICODE_STRING)&DestinationString[1],
             KeyValuePartialInformation,
             KeyValueInformation,
             0x110u,
             ResultLength) >= 0
        && v25 == 4
        && ResultLength[0] >= 4 )
      {
        SpVrfyLevel |= Buffer[0];
        if ( SpVrfyLevel != -1 && !StorPortVerifierInitialized && SpVerifierInitialization() )
        {
          StorPortVerifierInitialized = 1;
          RaidVerifierEnabled = 1;
        }
      }
      ZwClose(DestinationString[0]);
    }
    v12[0] = 1;
    EmClientQueryRuleState((__int64)&GUID_STORAGE_DEVICE_D3_ALLOWED_RULE, (__int64)v12);
    if ( v12[0] == 2 && g_OSisClient )
    {
      StorageD3AllowedOnCurrentPlatform = 1;
    }
    RtlInitUnicodeString(
      (PUNICODE_STRING)&DestinationString[1],
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Storage");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(DestinationString, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"StorageD3InModernStandby");
      if ( ZwQueryValueKey(
             DestinationString[0],
             (PUNICODE_STRING)&DestinationString[1],
             KeyValuePartialInformation,
             KeyValueInformation,
             0x110u,
             ResultLength) >= 0
        && v25 == 4
        && ResultLength[0] >= 4 )
      {
        LOBYTE(v0) = Buffer[0] != 0;
        StorageD3RegistryState = v0;
      }
      ZwClose(DestinationString[0]);
    }
    ExQueryTimerResolution(&StorMaximumTimeInterval, &StorMinimumTimeInterval, &CurrentTime);
    GetCpuInformation();
    InitializeNumaNodeCompletionAffinity();
  }
  return 0LL;
}

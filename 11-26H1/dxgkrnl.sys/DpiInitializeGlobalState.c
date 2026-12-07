/*
 * XREFs of DpiInitializeGlobalState
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DpiCreateNtObjectTypes@@YAJXZ
 *     ?DxgkCreateFeatureDatabase@@YAJPEBU_UNICODE_STRING@@PEBU_DXGKDDI_FEATURE_INTERFACE_2@@_N2PEAPEAUDXGK_FEATURE_DATABASE@@@Z
 *     ?Init@DISPLAY_MUX_MGR@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiIndirectDisplayInitialStartTracker
 *     DpiKsrRestore
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

__int64 DpiInitializeGlobalState()
{
  char v0; // si
  NTSTATUS v1; // eax
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  int v4; // eax
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax
  __int64 v9; // rbx
  char v10; // di
  NTSTATUS v11; // eax
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRanges; // rax
  int v13; // r9d
  LARGE_INTEGER NumberOfBytes; // rcx
  _KMUTANT *Pool2; // rax
  _KMUTANT *v16; // rax
  NTSTATUS v17; // eax
  int v18; // eax
  char *v19; // rax
  int v20; // eax
  int NtObjectTypes; // eax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rsi
  int v26; // [rsp+40h] [rbp-1E8h] BYREF
  int v27; // [rsp+44h] [rbp-1E4h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-1E0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-1D8h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp-1D0h] BYREF
  ULONG Type; // [rsp+5Ch] [rbp-1CCh] BYREF
  int Data; // [rsp+60h] [rbp-1C8h] BYREF
  int v33; // [rsp+64h] [rbp-1C4h] BYREF
  int v34; // [rsp+68h] [rbp-1C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-1B8h] BYREF
  int v36; // [rsp+80h] [rbp-1A8h] BYREF
  UNICODE_STRING ValueName; // [rsp+88h] [rbp-1A0h] BYREF
  UNICODE_STRING v38; // [rsp+98h] [rbp-190h] BYREF
  UNICODE_STRING SourceString; // [rsp+A8h] [rbp-180h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-170h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+E8h] [rbp-140h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+100h] [rbp-128h] BYREF
  __int64 v43; // [rsp+138h] [rbp-F0h]
  int v44; // [rsp+140h] [rbp-E8h]
  const wchar_t *v45; // [rsp+148h] [rbp-E0h]
  int *v46; // [rsp+150h] [rbp-D8h]
  int v47; // [rsp+158h] [rbp-D0h]
  int *v48; // [rsp+160h] [rbp-C8h]
  int v49; // [rsp+168h] [rbp-C0h]
  __int64 v50; // [rsp+170h] [rbp-B8h]
  int v51; // [rsp+178h] [rbp-B0h]
  const wchar_t *v52; // [rsp+180h] [rbp-A8h]
  int *v53; // [rsp+188h] [rbp-A0h]
  int v54; // [rsp+190h] [rbp-98h]
  int *v55; // [rsp+198h] [rbp-90h]
  int v56; // [rsp+1A0h] [rbp-88h]
  __int64 v57; // [rsp+1A8h] [rbp-80h]
  int v58; // [rsp+1B0h] [rbp-78h]
  __int64 v59; // [rsp+1B8h] [rbp-70h]
  __int128 v60; // [rsp+1C0h] [rbp-68h]
  __int128 v61; // [rsp+1D0h] [rbp-58h]

  *(_QWORD *)&ValueName.Length = 3932218LL;
  KeyHandle = 0LL;
  Data = 0;
  v33 = 0;
  ValueName.Buffer = (wchar_t *)L"Kernel-OneCore-DeviceFamilyID";
  Type = 0;
  ResultDataSize = 0;
  v0 = 0;
  UnicodeString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  v1 = ZwQueryLicenseValue(&ValueName, &Type, &dword_14016B510, 4u, &ResultDataSize);
  if ( v1 < 0 )
  {
    WdLogSingleEntry1(2LL, v1);
    WdLogGlobalForLineNumber = 4109;
    dword_14016B510 = 3;
  }
  *(_QWORD *)&v38.Length = 2490404LL;
  v38.Buffer = L"Kernel-ProductInfo";
  v2 = ZwQueryLicenseValue(&v38, &Type, &dword_14016B514, 4u, &ResultDataSize);
  if ( v2 < 0 )
  {
    WdLogSingleEntry1(2LL, v2);
    WdLogGlobalForLineNumber = 4125;
    dword_14016B514 = 0;
  }
  if ( RtlCheckRegistryKey(2u, (PWSTR)L"GraphicsDrivers\\DisableUSWC") >= 0 )
  {
    byte_14016AE90 = 1;
  }
  g_bDMgrIsSetupRunning = DMgrIsSetupRunning();
  if ( g_bDMgrIsSetupRunning == 1 )
  {
    byte_14016AE91 = 1;
  }
  if ( ExIsSoftBoot() )
  {
    DpiKsrRestore();
  }
  dword_14016B374 = 7236;
  v26 = 0;
  v27 = 500000;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"MiracastDefaultRtspPort";
  QueryTable.Flags = 288;
  QueryTable.EntryContext = &dword_14016B374;
  QueryTable.DefaultData = &dword_14016B374;
  QueryTable.DefaultType = 67108868;
  v45 = L"PlatformSupportMiracast";
  QueryTable.DefaultLength = 4;
  v46 = &v26;
  v48 = &v26;
  v52 = L"SuspendAdapterTimerPeriod";
  v53 = &v27;
  v55 = &v27;
  v43 = 0LL;
  v44 = 288;
  v47 = 67108868;
  v49 = 4;
  v50 = 0LL;
  v51 = 288;
  v54 = 67108868;
  v56 = 4;
  v57 = 0LL;
  v58 = 0;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v3 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( (v3 < 0 || !dword_14016B374) && (dword_14016B374 = 7236, v3 < 0) || (byte_14016AE97 = 1, !v26) )
  {
    byte_14016AE97 = 0;
  }
  v4 = -v27;
  v27 = 0;
  DueTime.QuadPart = v4;
  v26 = 0;
  QueryTable.Name = L"SupportMultipleIntegratedDisplays";
  v28 = 0;
  QueryTable.EntryContext = &v27;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultData = &v27;
  v45 = L"ForceBddFallbackOnly";
  v46 = &v26;
  v48 = &v26;
  v52 = L"DisableBgfxRelay";
  v53 = (int *)&v28;
  v55 = (int *)&v28;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v43 = 0LL;
  v44 = 288;
  v47 = 67108868;
  v49 = 4;
  v50 = 0LL;
  v51 = 288;
  v54 = 67108868;
  v56 = 4;
  v57 = 0LL;
  v58 = 0;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v5 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 4245;
    byte_14016AE99 = 0;
    byte_14016B520 = 0;
    byte_14016AE94 = 0;
  }
  else
  {
    byte_14016AE99 = v27 != 0;
    byte_14016B520 = v26 != 0;
    byte_14016AE94 = v28 != 0;
  }
  v28 = 0;
  v26 = 1;
  QueryTable.Name = L"HwSchMode";
  v27 = 0;
  QueryTable.EntryContext = &v28;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultData = &v28;
  QueryTable.Flags = 288;
  v45 = L"HwSchOverrideBlockList";
  QueryTable.DefaultType = 67108868;
  v46 = &v26;
  v48 = &v26;
  v52 = L"HwSchTreatExperimentalAsStable";
  v53 = &v27;
  v55 = &v27;
  QueryTable.DefaultLength = 4;
  v43 = 0LL;
  v44 = 288;
  v47 = 67108868;
  v49 = 4;
  v50 = 0LL;
  v51 = 288;
  v54 = 67108868;
  v56 = 4;
  v57 = 0LL;
  v58 = 0;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v6 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( v6 >= 0 && v28 < 3 )
  {
    dword_14016AEB8 = v28;
    goto LABEL_23;
  }
  dword_14016AEB8 = 0;
  if ( v6 >= 0 )
  {
LABEL_23:
    byte_14016AEBC = 0;
    byte_14016AEBD = v27 != 0;
    if ( !v26 )
    {
      goto LABEL_25;
    }
  }
  byte_14016AEBC = 1;
LABEL_25:
  v26 = 0;
  v28 = -1;
  v27 = -1;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.Name = L"EnableBasicDisplayFallback";
  QueryTable.DefaultType = 67108868;
  QueryTable.EntryContext = &v28;
  QueryTable.DefaultLength = 4;
  QueryTable.DefaultData = &v28;
  v45 = L"DisableBasicDisplayFallback";
  v46 = &v27;
  v48 = &v27;
  v52 = L"ForcePreserveBootDisplay";
  v53 = &v26;
  v55 = &v26;
  v43 = 0LL;
  v44 = 288;
  v47 = 67108868;
  v49 = 4;
  v50 = 0LL;
  v51 = 288;
  v54 = 67108868;
  v56 = 4;
  v57 = 0LL;
  v58 = 0;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\BasicDisplay", &QueryTable, 0LL, 0LL) >= 0 )
  {
    if ( v28 != 1 && v27 == 1 )
    {
      byte_14016AE92 = 1;
    }
    byte_14016AE93 = v26 == 1;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Video\\");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwCreateKey(&KeyHandle, 0xCu, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v7 < 0 )
  {
    if ( v7 != STATUS_OBJECT_NAME_COLLISION )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 4365;
    }
  }
  else
  {
    ZwClose(KeyHandle);
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(&KeyHandle, 0x40000000u, &ObjectAttributes);
  LODWORD(v9) = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 4390;
LABEL_36:
    v10 = 0;
    goto LABEL_72;
  }
  Data = 69640;
  RtlInitUnicodeString(&DestinationString, L"DxgKrnlVersion");
  v11 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u);
  v9 = v11;
  if ( v11 < 0 )
  {
    ZwClose(KeyHandle);
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 4412;
    goto LABEL_36;
  }
  v33 = 20499;
  RtlInitUnicodeString(&DestinationString, L"MinDxgKrnlVersion");
  v9 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &v33, 4u);
  ZwClose(KeyHandle);
  if ( (int)v9 < 0 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 4434;
    goto LABEL_36;
  }
  v10 = 0;
  DpGlobals = 0LL;
  PhysicalMemoryRanges = MmGetPhysicalMemoryRanges();
  if ( !PhysicalMemoryRanges )
  {
    LODWORD(v9) = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 4458;
    goto LABEL_72;
  }
  v13 = 0;
  if ( PhysicalMemoryRanges->NumberOfBytes.QuadPart )
  {
    do
    {
      DpGlobals += PhysicalMemoryRanges[v13].NumberOfBytes.QuadPart;
      NumberOfBytes = PhysicalMemoryRanges[v13].NumberOfBytes;
      if ( NumberOfBytes.QuadPart + PhysicalMemoryRanges[v13].BaseAddress.QuadPart > *(&DpGlobals + 1) )
      {
        *(&DpGlobals + 1) = NumberOfBytes.QuadPart + PhysicalMemoryRanges[v13].BaseAddress.QuadPart;
      }
      ++v13;
    }
    while ( PhysicalMemoryRanges[v13].NumberOfBytes.QuadPart );
  }
  ExFreePoolWithTag(PhysicalMemoryRanges, 0);
  Pool2 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'trpD');
  Mutex = Pool2;
  if ( !Pool2 )
  {
    LODWORD(v9) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 4502;
    goto LABEL_72;
  }
  KeInitializeMutex(Pool2, 0);
  word_14016AEE0 = 0;
  qword_14016AED0 = (__int64)&qword_14016AEC8;
  qword_14016AEC8 = (__int64)&qword_14016AEC8;
  KeInitializeEvent(&stru_14016AEE8, NotificationEvent, 0);
  byte_14016AEE2 = 0;
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x58uLL, 'trpD', 0);
  v0 = 1;
  v16 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'trpD');
  qword_14016B130 = v16;
  if ( !v16 )
  {
    LODWORD(v9) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 4548;
    goto LABEL_72;
  }
  KeInitializeMutex(v16, 0);
  dword_14016B118 = 0;
  qword_14016B128 = (__int64)&qword_14016B120;
  qword_14016B120 = (__int64)&qword_14016B120;
  KeInitializeTimerEx(&stru_14016B090, SynchronizationTimer);
  KeInitializeDpc(&stru_14016B0D0, (PKDEFERRED_ROUTINE)DpiPdoPollingDpc, 0LL);
  qword_14016B110 = IoAllocateWorkItem(g_pDriverObject);
  if ( !qword_14016B110 )
  {
    LODWORD(v9) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 4566;
    goto LABEL_72;
  }
  ExInitializeNPagedLookasideList(&stru_14016AF80, 0LL, 0LL, 0x200u, 0x30uLL, 'trpD', 0);
  byte_14016B2F0 = 0;
  KeInitializeMutex(&stru_14016B2F8, 0);
  v34 = 2;
  qword_14016B338 = (__int64)&qword_14016B330;
  qword_14016B330 = (__int64)&qword_14016B330;
  v36 = 4;
  if ( ((int (__fastcall *)(__int64, __int64, int *, int *))HalDispatchTable->HalQuerySystemInformation)(
         9LL,
         4LL,
         &v34,
         &v36) < 0
    || (byte_14016AE96 = 1, v34 == 2) )
  {
    byte_14016AE96 = 0;
  }
  byte_14016AE95 = 0;
  dword_14016B2A4 = -1;
  KeInitializeSpinLock(&SpinLock);
  qword_14016B358 = (__int64)&qword_14016B350;
  qword_14016B350 = (__int64)&qword_14016B350;
  dword_14016B370 = 0;
  qword_14016B368 = (__int64)&qword_14016B360;
  qword_14016B360 = (__int64)&qword_14016B360;
  v17 = IoRegisterPlugPlayNotification(
          EventCategoryDeviceInterfaceChange,
          1u,
          &GUID_DEVINTERFACE_UMDF_MIRACAST_DIVICE_ARRIVAL,
          (PDRIVER_OBJECT)g_pDriverObject,
          (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DpiMiracastInterfaceChange,
          0LL,
          &qword_14016B340);
  LODWORD(v9) = v17;
  if ( v17 < 0 )
  {
    WdLogSingleEntry1(2LL, v17);
    WdLogGlobalForLineNumber = 4641;
    qword_14016B340 = 0LL;
LABEL_71:
    v10 = 1;
LABEL_72:
    if ( (unsigned int)Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledDeviceUsageNoInline()
      && qword_14016B140 )
    {
      ExUnsubscribeWnfStateChange();
      qword_14016B140 = 0LL;
    }
    if ( qword_14016B110 )
    {
      IoFreeWorkItem(qword_14016B110);
    }
    if ( v10 == 1 )
    {
      ExDeleteNPagedLookasideList(&stru_14016AF80);
    }
    if ( qword_14016B130 )
    {
      ExFreePoolWithTag(qword_14016B130, 0);
      qword_14016B130 = 0LL;
    }
    if ( v0 == 1 )
    {
      ExDeleteNPagedLookasideList(&Lookaside);
    }
    if ( Mutex )
    {
      ExFreePoolWithTag(Mutex, 0);
      Mutex = 0LL;
    }
    goto LABEL_88;
  }
  *(_QWORD *)&SourceString.Length = 8781956LL;
  SourceString.Buffer = (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers";
  v18 = DxgkCreateFeatureDatabase(&SourceString, 0LL, 1, 0, &qword_14016B528);
  LODWORD(v9) = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry1(2LL, v18);
    WdLogGlobalForLineNumber = 4656;
    goto LABEL_71;
  }
  IoWorkItem = 0LL;
  qword_14016B068 = (__int64)&qword_14016B060;
  qword_14016B060 = (__int64)&qword_14016B060;
  dword_14016B070 = 0;
  qword_14016B058 = 0LL;
  dword_14016B020 = 1;
  qword_14016B028 = 0LL;
  dword_14016B030 = 0;
  KeInitializeEvent(&stru_14016B038, SynchronizationEvent, 0);
  KeInitializeEvent(&Event, NotificationEvent, 1u);
  byte_14016B468 = 0;
  KeInitializeMutex(&stru_14016B470, 0);
  qword_14016B4B0 = (__int64)&qword_14016B4A8;
  qword_14016B4A8 = &qword_14016B4A8;
  DpiIndirectDisplayInitialStartTracker();
  byte_14016AE9C = 0;
  qword_14016B438 = 1LL;
  dword_14016B2EC = 0;
  v19 = (char *)operator new(0x168uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v9 = (__int64)v19;
  if ( v19 )
  {
    *((_QWORD *)v19 + 3) = 0LL;
    *((_QWORD *)v19 + 4) = 0LL;
    *((_DWORD *)v19 + 12) = 0;
    *((_DWORD *)v19 + 13) = -1;
    *((_DWORD *)v19 + 14) = 1;
    *((_QWORD *)v19 + 8) = 0LL;
    *((_QWORD *)v19 + 9) = 0LL;
    *((_QWORD *)v19 + 11) = 0LL;
    *v19 = 0;
    *((_DWORD *)v19 + 1) = 1;
    v19[8] = 0;
    *((_DWORD *)v19 + 3) = 1;
    *((_QWORD *)v19 + 5) = 0LL;
    *((_DWORD *)v19 + 20) = 0;
    v19[84] = 0;
    *((_QWORD *)v19 + 12) = 0LL;
    *((_QWORD *)v19 + 13) = 0LL;
    v19[112] = 0;
    *(_OWORD *)(v19 + 116) = 0LL;
    *((_DWORD *)v19 + 33) = 0;
    *((_QWORD *)v19 + 17) = 0LL;
    *((_DWORD *)v19 + 36) = 0;
    v19[148] = 0;
    memset(v19 + 149, 0, 0xD1uLL);
  }
  else
  {
    v9 = 0LL;
  }
  qword_14016B518 = (DISPLAY_MUX_MGR *)v9;
  if ( !v9 )
  {
    v10 = 1;
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4698;
    LODWORD(v9) = -1073741801;
    goto LABEL_72;
  }
  v20 = DISPLAY_MUX_MGR::Init(v9);
  LODWORD(v9) = v20;
  if ( v20 < 0 )
  {
    WdLogSingleEntry1(2LL, v20);
    WdLogGlobalForLineNumber = 4705;
    goto LABEL_71;
  }
  if ( (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline() )
  {
    KeInitializeMutex(&Object, 0);
  }
  NtObjectTypes = DpiCreateNtObjectTypes();
  LODWORD(v9) = NtObjectTypes;
  if ( NtObjectTypes < 0 )
  {
    WdLogSingleEntry1(2LL, NtObjectTypes);
    WdLogGlobalForLineNumber = 4721;
    goto LABEL_71;
  }
  if ( (unsigned int)Feature_ForceMonitorDetectionOnUsbTunnelStateChange__private_IsEnabledDeviceUsageNoInline() )
  {
    v22 = ExSubscribeWnfStateChange(
            (__int64)&qword_14016B140,
            (__int64)&WNF_USB_USB4_DP_TUNNEL_CREATED,
            1LL,
            0LL,
            (__int64)DpiWnfUsbTunnelChangeCallback,
            0LL);
    v24 = v22;
    if ( v22 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v23,
        v22,
        0,
        (__int64)"Failed to subscribe USB tunneling state change WNF notification.");
      WdLogSingleEntry1(2LL, v24);
      WdLogGlobalForLineNumber = 4761;
      qword_14016B140 = 0LL;
    }
  }
LABEL_88:
  RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)v9;
}

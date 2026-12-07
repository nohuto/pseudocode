/*
 * XREFs of DpiFdoInitializeFdo
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?DisplayMuxPresent@DISPLAY_MUX_MGR@@QEAA_NXZ
 *     ?DpiBrightnessInitialize@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?ShouldHideMuxFromDriver@DISPLAY_MUX_MGR@@QEAA_NXZ
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DpiDxgkDdiDisplayMuxGetDriverSupportLevel
 *     DpiDxgkDdiDisplayMuxReportPresence
 *     DpiFdoInitializeAdapterUniqueString
 *     DpiFdoValidateKmdAndPnpVersionMatch
 *     DpiGetDevicePropertyDataBoolean
 *     DpiGetDevicePropertyDataString
 *     DpiGetDevicePropertyString
 *     DpiInitializeBlockList
 *     DpiQueryBusInterface
 *     DpiQueryMiniportInterface
 *     DpiRequestIoPowerState
 *     Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline
 *     Feature_GraphicsKernel2610BugFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DpiFdoInitializeFdo(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
  char v3; // r12
  char v4; // r15
  int v5; // eax
  SIZE_T v6; // rdi
  PVOID Pool2; // rax
  char v8; // si
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  int DevicePropertyString; // eax
  __int64 v13; // r8
  int v14; // eax
  _DEVICE_OBJECT *v15; // rcx
  _DEVICE_OBJECT *v16; // rcx
  int MiniportInterface; // eax
  _DEVICE_OBJECT *v18; // rcx
  NTSTATUS v19; // eax
  PVOID v20; // rax
  NTSTATUS v21; // eax
  PVOID v22; // rax
  NTSTATUS v23; // eax
  _OWORD *v24; // rsi
  int v25; // edi
  __int64 v26; // rax
  _WORD *v27; // rsi
  __int64 v28; // r8
  int v29; // eax
  bool v30; // di
  __int64 v31; // rdx
  bool ShouldHideMuxFromDriver; // si
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  _OWORD *v37; // rsi
  bool v38; // di
  __int64 v39; // rdx
  __int64 v40; // r8
  size_t v41; // r8
  __int64 v42; // rax
  int v43; // eax
  void *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  void (__fastcall *v51)(_QWORD); // rax
  void (__fastcall *v52)(_QWORD); // rax
  struct SYSMM_ADAPTER *v53; // rcx
  int Environment; // [rsp+20h] [rbp-E0h]
  int Environmenta; // [rsp+20h] [rbp-E0h]
  char Data; // [rsp+40h] [rbp-C0h] BYREF
  bool v58[3]; // [rsp+41h] [rbp-BFh] BYREF
  __int64 RequiredSize; // [rsp+44h] [rbp-BCh] BYREF
  int v60; // [rsp+4Ch] [rbp-B4h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+58h] [rbp-A8h] BYREF
  int v63; // [rsp+68h] [rbp-98h] BYREF
  HANDLE ThreadHandle; // [rsp+70h] [rbp-90h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+80h] [rbp-80h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-48h]
  int v67; // [rsp+C0h] [rbp-40h]
  const wchar_t *v68; // [rsp+C8h] [rbp-38h]
  unsigned int *v69; // [rsp+D0h] [rbp-30h]
  int v70; // [rsp+D8h] [rbp-28h]
  unsigned int *v71; // [rsp+E0h] [rbp-20h]
  int v72; // [rsp+E8h] [rbp-18h]
  __int64 v73; // [rsp+F0h] [rbp-10h]
  int v74; // [rsp+F8h] [rbp-8h]
  const wchar_t *v75; // [rsp+100h] [rbp+0h]
  int *v76; // [rsp+108h] [rbp+8h]
  int v77; // [rsp+110h] [rbp+10h]
  int *v78; // [rsp+118h] [rbp+18h]
  int v79; // [rsp+120h] [rbp+20h]
  __int64 v80; // [rsp+128h] [rbp+28h]
  int v81; // [rsp+130h] [rbp+30h]
  const wchar_t *v82; // [rsp+138h] [rbp+38h]
  int *v83; // [rsp+140h] [rbp+40h]
  int v84; // [rsp+148h] [rbp+48h]
  int *v85; // [rsp+150h] [rbp+50h]
  int v86; // [rsp+158h] [rbp+58h]
  __int64 v87; // [rsp+160h] [rbp+60h]
  int v88; // [rsp+168h] [rbp+68h]
  const wchar_t *v89; // [rsp+170h] [rbp+70h]
  int *v90; // [rsp+178h] [rbp+78h]
  int v91; // [rsp+180h] [rbp+80h]
  __int64 v92; // [rsp+188h] [rbp+88h]
  int v93; // [rsp+190h] [rbp+90h]
  __int64 v94; // [rsp+198h] [rbp+98h]
  int v95; // [rsp+1A0h] [rbp+A0h]
  __int64 v96; // [rsp+1A8h] [rbp+A8h]
  __int128 v97; // [rsp+1B0h] [rbp+B0h]
  __int128 v98; // [rsp+1C0h] [rbp+C0h]

  DeviceExtension = (char *)a1->DeviceExtension;
  RequiredSize = 0LL;
  ThreadHandle = 0LL;
  SymbolicLinkName = 0LL;
  *((_QWORD *)DeviceExtension + 14) = &DpiFdoDispatchInternalIoctl;
  *((_QWORD *)DeviceExtension + 18) = DpiFdoDispatchSystemControl;
  v3 = 0;
  *((_QWORD *)DeviceExtension + 44) = &DpiFdoHandleQueryInterface;
  *((_QWORD *)DeviceExtension + 43) = &DpiFdoHandleQueryDeviceRelations;
  QueryTable.Flags = 288;
  v67 = 288;
  QueryTable.Name = L"GpuVirtualizationFlags";
  v74 = 288;
  v60 = g_VgpuReplaceWarp != 0 ? 8 : 0;
  QueryTable.EntryContext = &v60;
  v81 = 288;
  QueryTable.DefaultData = &v60;
  v88 = 288;
  v68 = L"DisableVaBackedVm";
  v63 = 0;
  v69 = &g_VgpuDisableVaBackedVm;
  v71 = &g_VgpuDisableVaBackedVm;
  v75 = L"VirtualGpuOnly";
  v76 = &g_VirtualGpuOnly;
  v78 = &g_VirtualGpuOnly;
  v82 = L"LimitNumberOfVfs";
  v83 = &g_LimitNumberOfVfs;
  v85 = &g_LimitNumberOfVfs;
  v89 = L"DisableVersionMismatchCheck";
  v90 = &v63;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v66 = 0LL;
  v70 = 67108868;
  v72 = 4;
  v73 = 0LL;
  v77 = 67108868;
  v79 = 4;
  v80 = 0LL;
  v84 = 67108868;
  v86 = 4;
  v87 = 0LL;
  v91 = 67108868;
  v92 = 0LL;
  v93 = 0;
  v94 = 0LL;
  v95 = 0;
  v96 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  v4 = 1;
  g_bCreateParavirtualizedGpu = v60 & 1;
  g_VgpuReplaceWarp = (v60 & 8) != 0;
  g_ForceSecureVirtualMachine = (v60 & 4) != 0;
  v5 = *((_DWORD *)DeviceExtension + 126);
  if ( v5 )
  {
    v6 = (unsigned int)(8 * v5);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'trpD');
    *((_QWORD *)DeviceExtension + 354) = Pool2;
    if ( !Pool2 )
    {
      v8 = 0;
      LODWORD(v9) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 9914;
      goto LABEL_164;
    }
    memset(Pool2, 0, v6);
    **((_QWORD **)DeviceExtension + 354) = a1;
    *((_DWORD *)DeviceExtension + 710) = 1;
  }
  *((_DWORD *)DeviceExtension + 905) = -1;
  DevicePropertyString = DpiGetDevicePropertyString(
                           *((PDEVICE_OBJECT *)DeviceExtension + 19),
                           DevicePropertyDeviceDescription,
                           POOL_FLAG_NON_PAGED,
                           (_QWORD *)DeviceExtension + 621,
                           (ULONG *)&RequiredSize);
  LODWORD(v9) = DevicePropertyString;
  if ( DevicePropertyString < 0 )
  {
    WdLogSingleEntry1(2LL, DevicePropertyString);
    WdLogGlobalForLineNumber = 9941;
LABEL_163:
    v8 = 0;
    goto LABEL_164;
  }
  DpiGetDevicePropertyDataString(
    *((PDEVICE_OBJECT *)DeviceExtension + 19),
    (DEVPROPKEY *)&DEVPKEY_Device_DriverVersion,
    v13,
    POOL_FLAG_NON_PAGED,
    (_QWORD *)DeviceExtension + 622,
    &RequiredSize);
  IoGetDevicePropertyData(
    *((PDEVICE_OBJECT *)DeviceExtension + 19),
    &DEVPKEY_Device_DriverDate,
    0,
    0,
    8u,
    DeviceExtension + 4984,
    (PULONG)&RequiredSize,
    (PDEVPROPTYPE)&RequiredSize + 1);
  IoGetDevicePropertyData(
    *((PDEVICE_OBJECT *)DeviceExtension + 19),
    &DEVPKEY_Device_DriverRank,
    0,
    0,
    4u,
    DeviceExtension + 4992,
    (PULONG)&RequiredSize,
    (PDEVPROPTYPE)&RequiredSize + 1);
  if ( !v63 )
  {
    v14 = DpiFdoValidateKmdAndPnpVersionMatch((__int64)DeviceExtension);
    LODWORD(v9) = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(2LL, v14);
      WdLogGlobalForLineNumber = 9988;
      goto LABEL_163;
    }
  }
  v15 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
  Data = 0;
  if ( (int)DpiGetDevicePropertyDataBoolean(v15, &DEVPKEY_Device_InstallInProgress, &Data) >= 0 && Data )
  {
    v16 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
    Data = 0;
    IoSetDevicePropertyData(v16, &DEVPKEY_Device_InstallInProgress, 0, 0, 0x11u, 1u, &Data);
  }
  if ( DeviceExtension[1153] )
  {
    if ( DeviceExtension[480] )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            (__int64)a1,
                            (__int64)&GUID_DEVINTERFACE_MSBDD_FALLBACK,
                            56,
                            1,
                            Environment,
                            (unsigned __int64)(DeviceExtension + 944));
      LODWORD(v9) = MiniportInterface;
      if ( MiniportInterface < 0
        || !*((_QWORD *)DeviceExtension + 122)
        || !*((_QWORD *)DeviceExtension + 123)
        || !*((_QWORD *)DeviceExtension + 124) )
      {
        v4 = 0;
        WdLogSingleEntry3(0LL, 275LL, 21LL, MiniportInterface);
        WdLogGlobalForLineNumber = 10041;
        goto LABEL_160;
      }
    }
  }
  if ( DeviceExtension[1158] )
  {
    v18 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
    Data = 0;
    if ( IoGetDevicePropertyData(
           v18,
           &DEVPKEY_Gpu_IddVirtualMonitorDevice,
           0,
           0,
           1u,
           &Data,
           (PULONG)&RequiredSize,
           (PDEVPROPTYPE)&RequiredSize + 1) >= 0
      && RequiredSize == 0x1100000001LL
      && Data == -1 )
    {
      DeviceExtension[1159] = 1;
    }
  }
  v19 = IoRegisterDeviceInterface(
          *((PDEVICE_OBJECT *)DeviceExtension + 19),
          &GUID_COMPUTE_DEVICE_ARRIVAL,
          0LL,
          &SymbolicLinkName);
  LODWORD(v9) = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry1(2LL, v19);
    WdLogGlobalForLineNumber = 10080;
    goto LABEL_163;
  }
  v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, SymbolicLinkName.MaximumLength, 'trpD');
  *((_QWORD *)DeviceExtension + 357) = v20;
  if ( !v20 )
  {
    v8 = 1;
    LODWORD(v9) = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 10101;
    goto LABEL_164;
  }
  *((_WORD *)DeviceExtension + 1425) = SymbolicLinkName.MaximumLength;
  *((_WORD *)DeviceExtension + 1424) = SymbolicLinkName.Length;
  RtlCopyUnicodeString((PUNICODE_STRING)DeviceExtension + 178, &SymbolicLinkName);
  RtlFreeUnicodeString(&SymbolicLinkName);
  if ( !DeviceExtension[2722] )
  {
    v21 = IoRegisterDeviceInterface(
            *((PDEVICE_OBJECT *)DeviceExtension + 19),
            &GUID_DISPLAY_DEVICE_ARRIVAL,
            0LL,
            &SymbolicLinkName);
    LODWORD(v9) = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry1(2LL, v21);
      WdLogGlobalForLineNumber = 10131;
      goto LABEL_163;
    }
    v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, SymbolicLinkName.MaximumLength, 'trpD');
    *((_QWORD *)DeviceExtension + 359) = v22;
    if ( !v22 )
    {
      v8 = 1;
      LODWORD(v9) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 10152;
      goto LABEL_164;
    }
    *((_WORD *)DeviceExtension + 1433) = SymbolicLinkName.MaximumLength;
    *((_WORD *)DeviceExtension + 1432) = SymbolicLinkName.Length;
    RtlCopyUnicodeString((PUNICODE_STRING)DeviceExtension + 179, &SymbolicLinkName);
    RtlFreeUnicodeString(&SymbolicLinkName);
  }
  DeviceExtension[482] = 0;
  DeviceExtension[484] = 0;
  *((_QWORD *)DeviceExtension + 61) = 0LL;
  DeviceExtension[4520] = (unsigned int)Feature_GraphicsKernel2610BugFixes__private_IsEnabledDeviceUsageNoInline() != 0;
  if ( !DeviceExtension[480] )
  {
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 4072), SynchronizationEvent, 0);
    *((_QWORD *)DeviceExtension + 514) = DeviceExtension + 4104;
    *((_QWORD *)DeviceExtension + 513) = DeviceExtension + 4104;
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 528);
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 4240), NotificationEvent, 1u);
    KeInitializeEvent((PRKEVENT)(DeviceExtension + 4264), NotificationEvent, 1u);
    DeviceExtension[484] = 1;
    *((_QWORD *)DeviceExtension + 536) = 0LL;
    *((_DWORD *)DeviceExtension + 1058) = 0;
    memset(DeviceExtension + 4128, 0, 0x60uLL);
    *((_DWORD *)DeviceExtension + 1036) = 1953656900;
    *((_DWORD *)DeviceExtension + 1037) = 11;
    *((_DWORD *)DeviceExtension + 1042) = 64;
    KeInitializeTimer((PKTIMER)(DeviceExtension + 4304));
    KeInitializeDpc((PRKDPC)(DeviceExtension + 4368), (PKDEFERRED_ROUTINE)DpiSuspendAdapterDpc, DeviceExtension);
    v23 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, DpiPowerArbiterThread, a1);
    LODWORD(v9) = v23;
    if ( v23 < 0 )
    {
      WdLogSingleEntry1(2LL, v23);
      WdLogGlobalForLineNumber = 10231;
      goto LABEL_163;
    }
    Object = 0LL;
    v9 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    *((_QWORD *)DeviceExtension + 508) = Object;
    ZwClose(ThreadHandle);
    if ( (int)v9 < 0 )
    {
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 10253;
      goto LABEL_163;
    }
  }
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 3832), NotificationEvent, 1u);
  *((_QWORD *)DeviceExtension + 451) = DeviceExtension + 3600;
  *((_QWORD *)DeviceExtension + 450) = DeviceExtension + 3600;
  ExInitializeResourceLite((PERESOURCE)(DeviceExtension + 3440));
  *((_QWORD *)DeviceExtension + 455) = DeviceExtension + 3632;
  *((_QWORD *)DeviceExtension + 454) = DeviceExtension + 3632;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 453);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 457);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 3664), NotificationEvent, 1u);
  *((_QWORD *)DeviceExtension + 685) = DeviceExtension + 5472;
  *((_QWORD *)DeviceExtension + 684) = DeviceExtension + 5472;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 686);
  IoCsqInitialize(
    (PIO_CSQ)(DeviceExtension + 5408),
    (PIO_CSQ_INSERT_IRP)DpiPendingIrpCancelQueueInsert,
    (PIO_CSQ_REMOVE_IRP)DpiPendingIrpCancelQueueRemove,
    (PIO_CSQ_PEEK_NEXT_IRP)DpiPendingIrpCancelQueuePick,
    (PIO_CSQ_ACQUIRE_LOCK)DpiPendingIrpCancelQueueAcquireLock,
    (PIO_CSQ_RELEASE_LOCK)DpiPendingIrpCancelQueueReleaseLock,
    (PIO_CSQ_COMPLETE_CANCELED_IRP)DpiPendingIrpCancelQueueComplete);
  *((_QWORD *)DeviceExtension + 695) = 0LL;
  *((_QWORD *)DeviceExtension + 696) = 0LL;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 5576), NotificationEvent, 0);
  *((_DWORD *)DeviceExtension + 1388) = 1;
  *((_DWORD *)DeviceExtension + 1380) = 0;
  KeInitializeMutex((PRKMUTEX)(DeviceExtension + 3544), 0);
  KeInitializeMutex((PRKMUTEX)(DeviceExtension + 3720), 0);
  *((_QWORD *)DeviceExtension + 474) = DeviceExtension + 3784;
  *((_QWORD *)DeviceExtension + 473) = DeviceExtension + 3784;
  *((_QWORD *)DeviceExtension + 477) = DeviceExtension + 3808;
  *((_QWORD *)DeviceExtension + 476) = DeviceExtension + 3808;
  *((_QWORD *)DeviceExtension + 464) = DeviceExtension + 3704;
  *((_QWORD *)DeviceExtension + 463) = DeviceExtension + 3704;
  ExInitializeResourceLite((PERESOURCE)(DeviceExtension + 3928));
  LODWORD(v9) = DpiFdoInitializeAdapterUniqueString((__int64)a1);
  if ( (int)v9 < 0 )
  {
LABEL_162:
    ExDeleteResourceLite((PERESOURCE)(DeviceExtension + 3928));
    ExDeleteResourceLite((PERESOURCE)(DeviceExtension + 3440));
    goto LABEL_163;
  }
  v3 = 1;
  DpiQueryBusInterface(
    *((PDEVICE_OBJECT *)DeviceExtension + 19),
    (ULONG_PTR)&GUID_PCI_EXPRESS_LINK_QUIESCENT_INTERFACE,
    0x30u,
    1u,
    (__int64)(DeviceExtension + 2992));
  DpiQueryBusInterface(
    *((PDEVICE_OBJECT *)DeviceExtension + 19),
    (ULONG_PTR)&GUID_PCI_EXPRESS_ROOT_PORT_INTERFACE,
    0x30u,
    1u,
    (__int64)(DeviceExtension + 3040));
  v24 = DeviceExtension + 3096;
  if ( (unsigned int)Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline() )
  {
    v25 = DpiQueryMiniportInterface(
            (__int64)a1,
            (__int64)&GUID_DEVINTERFACE_I2C_VERSION_2,
            56,
            2,
            Environmenta,
            (unsigned __int64)(DeviceExtension + 3096));
    if ( v25 >= 0 )
    {
      if ( *(_WORD *)v24 != 56
        || *((_WORD *)DeviceExtension + 1549) != 2
        || !*((_QWORD *)DeviceExtension + 391)
        || !*((_QWORD *)DeviceExtension + 392)
        || !*((_QWORD *)DeviceExtension + 393) )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 10372;
        *v24 = 0LL;
        *(_OWORD *)(DeviceExtension + 3112) = 0LL;
        *(_OWORD *)(DeviceExtension + 3128) = 0LL;
        *((_QWORD *)DeviceExtension + 393) = 0LL;
        goto LABEL_162;
      }
      *((_DWORD *)DeviceExtension + 772) = 2;
    }
  }
  else
  {
    v25 = 0;
  }
  if ( !(unsigned int)Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline() || v25 < 0 )
  {
    DpiQueryMiniportInterface(
      (__int64)a1,
      (__int64)&GUID_DEVINTERFACE_I2C,
      48,
      1,
      Environmenta,
      (unsigned __int64)(DeviceExtension + 3096));
    *((_DWORD *)DeviceExtension + 772) = 1;
  }
  v26 = *((_QWORD *)DeviceExtension + 5);
  *((_DWORD *)DeviceExtension + 1508) = 1;
  if ( !*(_BYTE *)(v26 + 133) && !DeviceExtension[1158] )
  {
    v27 = DeviceExtension + 5904;
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int64)&GUID_WDDM_INTERFACE_DISPLAYMUX_2,
                128,
                2,
                Environmenta,
                (unsigned __int64)(DeviceExtension + 5904)) >= 0 )
    {
      if ( *v27 != 128
        || *((_WORD *)DeviceExtension + 2953) != 2
        || !*((_QWORD *)DeviceExtension + 742)
        || !*((_QWORD *)DeviceExtension + 743)
        || !*((_QWORD *)DeviceExtension + 744)
        || !*((_QWORD *)DeviceExtension + 745)
        || !*((_QWORD *)DeviceExtension + 746)
        || !*((_QWORD *)DeviceExtension + 747)
        || !*((_QWORD *)DeviceExtension + 748)
        || !*((_QWORD *)DeviceExtension + 749)
        || !*((_QWORD *)DeviceExtension + 750)
        || !*((_QWORD *)DeviceExtension + 751)
        || !*((_QWORD *)DeviceExtension + 752)
        || !*((_QWORD *)DeviceExtension + 753) )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 10451;
LABEL_90:
        v41 = 128LL;
LABEL_91:
        memset(v27, 0, v41);
        goto LABEL_162;
      }
      LODWORD(Object) = 0;
      if ( (int)DpiDxgkDdiDisplayMuxGetDriverSupportLevel((__int64)DeviceExtension, &Object, v28) < 0 )
      {
        *((_DWORD *)DeviceExtension + 1508) = 1;
      }
      else
      {
        v29 = (int)Object;
        *((_DWORD *)DeviceExtension + 1508) = (_DWORD)Object;
        if ( v29 != 1 )
        {
          if ( (unsigned int)Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline() )
          {
            v30 = DISPLAY_MUX_MGR::DisplayMuxPresent(qword_14016B518);
            ShouldHideMuxFromDriver = DISPLAY_MUX_MGR::ShouldHideMuxFromDriver(qword_14016B518);
            if ( ShouldHideMuxFromDriver )
            {
              WdLogSingleEntry0(4LL);
              WdLogGlobalForLineNumber = 10483;
              v30 = 0;
            }
            LOBYTE(v31) = v30;
            DpiDxgkDdiDisplayMuxReportPresence((__int64)DeviceExtension, v31, v33);
            DeviceExtension[6401] = v30;
            if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 512LL) )
            {
              Data = ShouldHideMuxFromDriver;
              v58[0] = v30;
              Object = (PVOID)2048;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                v34,
                byte_1401485CF,
                v35,
                v36,
                (__int64)&Object,
                (__int64)v58,
                (__int64)&Data);
            }
          }
          else
          {
            v38 = DISPLAY_MUX_MGR::DisplayMuxPresent(qword_14016B518);
            if ( DISPLAY_MUX_MGR::ShouldHideMuxFromDriver(qword_14016B518) )
            {
              WdLogSingleEntry0(4LL);
              WdLogGlobalForLineNumber = 10507;
              v38 = 0;
            }
            LOBYTE(v39) = v38;
            DpiDxgkDdiDisplayMuxReportPresence((__int64)DeviceExtension, v39, v40);
            DeviceExtension[6401] = v38;
          }
        }
      }
    }
  }
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    v37 = DeviceExtension + 6408;
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int64)&GUID_WDDM_INTERFACE_DISPLAY_CORE,
                40,
                1,
                Environmenta,
                (unsigned __int64)(DeviceExtension + 6408)) >= 0
      && (*(_WORD *)v37 != 40 || *((_WORD *)DeviceExtension + 3205) != 1 || !*((_QWORD *)DeviceExtension + 805)) )
    {
      LODWORD(v9) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 10546;
      *v37 = 0LL;
      *(_OWORD *)(DeviceExtension + 6424) = 0LL;
      *((_QWORD *)DeviceExtension + 805) = 0LL;
      goto LABEL_162;
    }
  }
  v42 = *((_QWORD *)DeviceExtension + 5);
  *((_DWORD *)DeviceExtension + 788) = 0;
  if ( !*(_BYTE *)(v42 + 133) || DeviceExtension[1158] )
  {
    v27 = DeviceExtension + 3160;
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int64)&GUID_DEVINTERFACE_OPM_3,
                128,
                4,
                Environmenta,
                (unsigned __int64)(DeviceExtension + 3160)) >= 0 )
    {
      if ( *v27 != 128
        || (v43 = 4, *((_WORD *)DeviceExtension + 1581) != 4)
        || !*((_QWORD *)DeviceExtension + 399)
        || !*((_QWORD *)DeviceExtension + 400)
        || !*((_QWORD *)DeviceExtension + 401)
        || !*((_QWORD *)DeviceExtension + 402)
        || !*((_QWORD *)DeviceExtension + 403)
        || !*((_QWORD *)DeviceExtension + 404)
        || !*((_QWORD *)DeviceExtension + 405)
        || !*((_QWORD *)DeviceExtension + 406)
        || !*((_QWORD *)DeviceExtension + 407)
        || !*((_QWORD *)DeviceExtension + 408)
        || !*((_QWORD *)DeviceExtension + 409)
        || !*((_QWORD *)DeviceExtension + 410) )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 10595;
        goto LABEL_90;
      }
      goto LABEL_123;
    }
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int64)&GUID_DEVINTERFACE_OPM_2,
                112,
                3,
                Environmenta,
                (unsigned __int64)(DeviceExtension + 3160)) >= 0 )
    {
      if ( *v27 != 112
        || (v43 = 3, *((_WORD *)DeviceExtension + 1581) != 3)
        || !*((_QWORD *)DeviceExtension + 399)
        || !*((_QWORD *)DeviceExtension + 400)
        || !*((_QWORD *)DeviceExtension + 401)
        || !*((_QWORD *)DeviceExtension + 402)
        || !*((_QWORD *)DeviceExtension + 403)
        || !*((_QWORD *)DeviceExtension + 404)
        || !*((_QWORD *)DeviceExtension + 405)
        || !*((_QWORD *)DeviceExtension + 406)
        || !*((_QWORD *)DeviceExtension + 407)
        || !*((_QWORD *)DeviceExtension + 408) )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        v41 = 112LL;
        WdLogGlobalForLineNumber = 10646;
        goto LABEL_91;
      }
LABEL_123:
      *((_DWORD *)DeviceExtension + 788) = v43;
      goto LABEL_142;
    }
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int64)&GUID_DEVINTERFACE_OPM_2_JTP,
                120,
                2,
                Environmenta,
                (unsigned __int64)(DeviceExtension + 3160)) < 0 )
    {
      if ( (int)DpiQueryMiniportInterface(
                  (__int64)a1,
                  (__int64)&GUID_DEVINTERFACE_OPM,
                  104,
                  1,
                  Environmenta,
                  (unsigned __int64)(DeviceExtension + 3160)) >= 0 )
      {
        *((_DWORD *)DeviceExtension + 788) = 1;
      }
    }
    else
    {
      if ( *v27 != 120
        || *((_WORD *)DeviceExtension + 1581) != 2
        || !*((_QWORD *)DeviceExtension + 399)
        || !*((_QWORD *)DeviceExtension + 400)
        || !*((_QWORD *)DeviceExtension + 401)
        || !*((_QWORD *)DeviceExtension + 402)
        || !*((_QWORD *)DeviceExtension + 403)
        || !*((_QWORD *)DeviceExtension + 404)
        || !*((_QWORD *)DeviceExtension + 405)
        || !*((_QWORD *)DeviceExtension + 406)
        || !*((_QWORD *)DeviceExtension + 407)
        || !*((_QWORD *)DeviceExtension + 409) )
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        v41 = 120LL;
        WdLogGlobalForLineNumber = 10699;
        goto LABEL_91;
      }
      *((_DWORD *)DeviceExtension + 788) = 2;
    }
  }
LABEL_142:
  *((_DWORD *)DeviceExtension + 840) = -1;
  if ( byte_14016AE97
    && *(_DWORD *)(*((_QWORD *)a1->DeviceExtension + 5) + 28LL) >= 0x4000u
    && (!*(_BYTE *)(*((_QWORD *)DeviceExtension + 5) + 133LL) || DeviceExtension[1158]) )
  {
    v27 = DeviceExtension + 3288;
    if ( (int)DpiQueryMiniportInterface(
                (__int64)a1,
                (__int64)&GUID_DEVINTERFACE_MIRACAST_DISPLAY,
                64,
                1,
                Environmenta,
                (unsigned __int64)(DeviceExtension + 3288)) < 0 )
    {
      memset(DeviceExtension + 3288, 0, 0x40uLL);
    }
    else if ( *v27 < 0x40u
           || *((_WORD *)DeviceExtension + 1645) != 1
           || !*((_QWORD *)DeviceExtension + 415)
           || !*((_QWORD *)DeviceExtension + 416)
           || !*((_QWORD *)DeviceExtension + 417)
           || !*((_QWORD *)DeviceExtension + 418) )
    {
      LODWORD(v9) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      v41 = 64LL;
      WdLogGlobalForLineNumber = 10776;
      goto LABEL_91;
    }
  }
  if ( DeviceExtension[1159] )
  {
    *((_QWORD *)DeviceExtension + 15) = DpiFdoDispatchIoctl;
  }
  if ( DeviceExtension[1158] )
  {
    *((_QWORD *)DeviceExtension + 13) = &DpiFdoDispatchCreate;
    *((_QWORD *)DeviceExtension + 12) = &DpiFdoDispatchCleanupAndClose;
  }
  DpiBrightnessInitialize(a1);
  LODWORD(v9) = DpiInitializeBlockList((__int64)a1);
LABEL_160:
  if ( (int)v9 >= 0 )
  {
    return (unsigned int)v9;
  }
  v8 = 0;
  if ( v4 == 1 )
  {
    goto LABEL_162;
  }
LABEL_164:
  if ( *((_QWORD *)DeviceExtension + 508) )
  {
    DpiRequestIoPowerState((__int64)a1, 7, v11, 0, 0LL);
  }
  if ( v8 == 1 )
  {
    RtlFreeUnicodeString(&SymbolicLinkName);
  }
  if ( v3 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(DeviceExtension + 4904));
    RtlFreeUnicodeString((PUNICODE_STRING)(DeviceExtension + 4920));
  }
  v44 = (void *)*((_QWORD *)DeviceExtension + 429);
  *((_DWORD *)DeviceExtension + 854) = 0;
  if ( v44 )
  {
    ExFreePoolWithTag(v44, 0);
    *((_QWORD *)DeviceExtension + 429) = 0LL;
  }
  v45 = (void *)*((_QWORD *)DeviceExtension + 428);
  if ( v45 )
  {
    ExFreePoolWithTag(v45, 0);
    *((_QWORD *)DeviceExtension + 428) = 0LL;
  }
  v46 = (void *)*((_QWORD *)DeviceExtension + 621);
  if ( v46 )
  {
    ExFreePoolWithTag(v46, 0);
    *((_QWORD *)DeviceExtension + 621) = 0LL;
  }
  v47 = (void *)*((_QWORD *)DeviceExtension + 622);
  if ( v47 )
  {
    ExFreePoolWithTag(v47, 0);
    *((_QWORD *)DeviceExtension + 622) = 0LL;
  }
  v48 = (void *)*((_QWORD *)DeviceExtension + 354);
  if ( v48 )
  {
    ExFreePoolWithTag(v48, 0);
    *((_QWORD *)DeviceExtension + 354) = 0LL;
  }
  v49 = (void *)*((_QWORD *)DeviceExtension + 357);
  if ( v49 )
  {
    ExFreePoolWithTag(v49, 0);
    *((_QWORD *)DeviceExtension + 357) = 0LL;
  }
  v50 = (void *)*((_QWORD *)DeviceExtension + 359);
  if ( v50 )
  {
    ExFreePoolWithTag(v50, 0);
    *((_QWORD *)DeviceExtension + 359) = 0LL;
  }
  v51 = (void (__fastcall *)(_QWORD))*((_QWORD *)DeviceExtension + 377);
  if ( v51 )
  {
    v51(*((_QWORD *)DeviceExtension + 375));
    *((_OWORD *)DeviceExtension + 187) = 0LL;
    *((_OWORD *)DeviceExtension + 188) = 0LL;
    *((_OWORD *)DeviceExtension + 189) = 0LL;
  }
  v52 = (void (__fastcall *)(_QWORD))*((_QWORD *)DeviceExtension + 383);
  if ( v52 )
  {
    v52(*((_QWORD *)DeviceExtension + 381));
    *((_OWORD *)DeviceExtension + 190) = 0LL;
    *((_OWORD *)DeviceExtension + 191) = 0LL;
    *((_OWORD *)DeviceExtension + 192) = 0LL;
  }
  v53 = (struct SYSMM_ADAPTER *)*((_QWORD *)DeviceExtension + 729);
  if ( v53 )
  {
    SysMmDestroyAdapter(v53, v10);
  }
  return (unsigned int)v9;
}

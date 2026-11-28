/*
 * XREFs of DriverEntry @ 0x1400AE2FC
 * Callers:
 *     GsDriverEntry @ 0x1400AD4B0 (GsDriverEntry.c)
 * Callees:
 *     PciRegisterBugcheckCallback @ 0x1400308AC (PciRegisterBugcheckCallback.c)
 *     PciUnregisterBugcheckCallback @ 0x140030950 (PciUnregisterBugcheckCallback.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciCheckDsmIgnoreBootConfigStrictMode @ 0x14006D6B8 (PciCheckDsmIgnoreBootConfigStrictMode.c)
 *     PciCheckFpbOptOutInNonNativeMode @ 0x14006D6DC (PciCheckFpbOptOutInNonNativeMode.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x14006DB74 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciCfgInitializeRecordContext @ 0x14006FA78 (PciCfgInitializeRecordContext.c)
 *     PciInitCfgAccessLogList @ 0x14006FE3C (PciInitCfgAccessLogList.c)
 *     PciCfgCheckSecurePciManageConfigSpace @ 0x14006FEC4 (PciCfgCheckSecurePciManageConfigSpace.c)
 *     PcipUninitializeIntelAzureLicenseStructures @ 0x140070180 (PcipUninitializeIntelAzureLicenseStructures.c)
 *     PciInitializeBusPowerStateTransitionTables @ 0x140075E08 (PciInitializeBusPowerStateTransitionTables.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x14007626C (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciDeregisterWithEM @ 0x140082CDC (PciDeregisterWithEM.c)
 *     PciIsTestSigningEnabled @ 0x14008C030 (PciIsTestSigningEnabled.c)
 *     ArbLibraryInitialize @ 0x14008ED40 (ArbLibraryInitialize.c)
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x140099344 (PciGetArbiterTracingPolicyFromRegistry.c)
 *     PciGetRegistryValue @ 0x140099AA4 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x14009F840 (PciOpenKey.c)
 *     PciUnicodeStringStrStr @ 0x1400A8B20 (PciUnicodeStringStrStr.c)
 *     WppInitKm @ 0x1400A8E7C (WppInitKm.c)
 *     PciCheckKsrBootPowerOnD3Devices @ 0x1400A9A5C (PciCheckKsrBootPowerOnD3Devices.c)
 *     PciGetNumaInformation @ 0x1400AB45C (PciGetNumaInformation.c)
 *     WppLoadTracingSupport @ 0x1400ABE24 (WppLoadTracingSupport.c)
 *     PciQueryInterruptSteeringInformation @ 0x1400AD008 (PciQueryInterruptSteeringInformation.c)
 *     PciGetSystemWideHackFlags @ 0x1400AD094 (PciGetSystemWideHackFlags.c)
 *     PciInitConsoleLock @ 0x1400AD358 (PciInitConsoleLock.c)
 *     PciTraceLogInitialize @ 0x1400AD42C (PciTraceLogInitialize.c)
 *     PcipInitializeIntelAzureLicenseStructures @ 0x1400AD7E8 (PcipInitializeIntelAzureLicenseStructures.c)
 *     PciCedtInit @ 0x1400AD8A8 (PciCedtInit.c)
 *     PciDiagInitialize @ 0x1400ADBC0 (PciDiagInitialize.c)
 *     PciInitializeDispatchTables @ 0x1400ADCEC (PciInitializeDispatchTables.c)
 *     PciRegisterWithEM @ 0x1400AE188 (PciRegisterWithEM.c)
 *     PciGetDebugPorts @ 0x1400AEE10 (PciGetDebugPorts.c)
 *     PciInitializeInterfaces @ 0x1400AF358 (PciInitializeInterfaces.c)
 *     PciKsrInitialize @ 0x1400AF550 (PciKsrInitialize.c)
 *     wil_InitializeFeatureStaging @ 0x1400AF8B8 (wil_InitializeFeatureStaging.c)
 *     PciVerifierInit @ 0x1400AF97C (PciVerifierInit.c)
 *     PciWheaInit @ 0x1400AF9F8 (PciWheaInit.c)
 *     PciBuildHackTable @ 0x1400AFA64 (PciBuildHackTable.c)
 *     PciBuildDefaultIoExclusionLists @ 0x1400AFD68 (PciBuildDefaultIoExclusionLists.c)
 *     PciGetAcpiTable @ 0x1400AFF18 (PciGetAcpiTable.c)
 *     PciInitializeBusIdleTimeout @ 0x1400B0068 (PciInitializeBusIdleTimeout.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r12
  void *v5; // rdi
  _DRIVER_EXTENSION *DriverExtension; // rax
  NTSTATUS SystemWideHackFlags; // ebx
  __int64 Pool2; // rax
  __int64 v9; // rsi
  int RegistryValue; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  PVOID v13; // rbx
  __int64 AcpiTable; // rax
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v21; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v23; // [rsp+90h] [rbp-70h] BYREF
  _WORD v24[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v25; // [rsp+A4h] [rbp-5Ch]
  PVOID v26; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v28; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-30h]
  int v30; // [rsp+D8h] [rbp-28h]
  _OWORD SystemInformation[2]; // [rsp+E0h] [rbp-20h] BYREF

  memset(&ObjectAttributes, 0, 44);
  v25 = 0;
  P = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  LODWORD(v16) = 0;
  v21 = 0LL;
  DestinationString = 0LL;
  v29 = 0LL;
  v23 = 0LL;
  v30 = 0;
  v28 = 0LL;
  wil_InitializeFeatureStaging();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_PciDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  WPP_MAIN_CB.DeviceObjectExtension = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  v4 = 0;
  WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = 0LL;
  v5 = 0LL;
  PciPostVgaDeviceId = 0LL;
  BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) = 0;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchCreate;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchSystemControl;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchDeviceControl;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))PciDriverUnload;
  DriverExtension = DriverObject->DriverExtension;
  WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink = (_LIST_ENTRY *)DriverObject;
  *(_QWORD *)&WPP_MAIN_CB.SectorSize = 0LL;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))PciAddDevice;
  PciInitializeDispatchTables();
  PciInitializeBusPowerStateTransitionTables();
  PciInitializeInterfaces();
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciConfigDoubleBufferLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciHvlMapUnmapLock, SynchronizationEvent, 1u);
  PciExternalCfgAccessLockOwner = -1LL;
  KeInitializeEvent(&PciLegacyDescriptionLock, SynchronizationEvent, 1u);
  PciCfgCheckSecurePciManageConfigSpace();
  PciCfgInitializeRecordContext();
  qword_140059AE8 = (__int64)&PciDeviceList;
  PciDeviceList = (__int64)&PciDeviceList;
  KeInitializeSpinLock(&PciDeviceListLock);
  SystemWideHackFlags = PciRegisterBugcheckCallback();
  if ( SystemWideHackFlags >= 0 )
  {
    SystemWideHackFlags = ArbLibraryInitialize();
    if ( SystemWideHackFlags >= 0 )
    {
      PciRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(256LL, RegistryPath->MaximumLength, 1114202960LL);
      if ( !PciRegistryPath.Buffer )
        goto LABEL_4;
      PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
      PciRegistryPath.Length = 0;
      RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
      qword_14005BD38 = (__int64)&PciEarlyRestoreList;
      PciEarlyRestoreList = &PciEarlyRestoreList;
      qword_1400598C8 = (__int64)&PciRcecList;
      PciRcecList = (__int64)&PciRcecList;
      qword_140059B78 = (__int64)&PciRecoveryListHead;
      PciRecoveryListHead = (__int64)&PciRecoveryListHead;
      qword_140059BA8 = (__int64)&PciSubPageBarListHead;
      PciSubPageBarListHead = &PciSubPageBarListHead;
      PciKsrInitialize();
      Pool2 = ExAllocatePool2(64LL, 88LL, 1114202960LL);
      v9 = Pool2;
      if ( Pool2 )
      {
        RtlInitializeBitMap((PRTL_BITMAP)(Pool2 + 40), (PULONG)(Pool2 + 56), 0x100u);
        RtlClearAllBits((PRTL_BITMAP)(v9 + 40));
        *(_QWORD *)&PciSegmentList = v9;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 576;
        ObjectAttributes.ObjectName = RegistryPath;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        SystemWideHackFlags = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( SystemWideHackFlags >= 0 )
        {
          if ( KeyHandle )
          {
            SystemWideHackFlags = PciBuildHackTable();
            if ( SystemWideHackFlags >= 0 )
            {
              SystemWideHackFlags = PciRegisterWithEM((__int64)DriverObject);
              if ( SystemWideHackFlags >= 0 )
              {
                LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) = PciIsTestSigningEnabled();
                LODWORD(v20) = PciGetDebugPorts();
                if ( (int)v20 < 0 )
                  LODWORD(WPP_MAIN_CB.Dpc.ProcessorHistory) = 0;
                if ( PciOpenKey(
                       L"\\Registry\\Machine\\System\\CurrentControlSet",
                       0LL,
                       0x20019u,
                       &Handle,
                       (NTSTATUS *)&v20) )
                {
                  PciCfgGetDeviceConfigSpaceCaptureOverride();
                  if ( (int)PciGetRegistryValue(
                              L"PciCfgLogSize",
                              (const WCHAR *)L"Control\\PnP\\PCI",
                              Handle,
                              4,
                              &P,
                              (ULONG *)&v16) >= 0 )
                  {
                    if ( (_DWORD)v16 == 4 && *(_DWORD *)P )
                      PciCfgAccessLogSize = *(_DWORD *)P;
                    ExFreePoolWithTag(P, 0x42696350u);
                    P = 0LL;
                  }
                  LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
                  RegistryValue = PciGetRegistryValue(
                                    L"SystemStartOptions",
                                    (const WCHAR *)L"Control",
                                    Handle,
                                    1,
                                    &v21,
                                    (ULONG *)&v16);
                  v12 = 2LL;
                  if ( RegistryValue >= 0 )
                  {
                    v13 = v21;
                    v23.Buffer = L"PCILOCK";
                    v24[1] = v16;
                    v24[0] = v16 - 2;
                    *(_DWORD *)&v23.Length = 1048590;
                    v26 = v21;
                    if ( PciUnicodeStringStrStr((__int64)v24, &v23) )
                      LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                    ExFreePoolWithTag(v13, 0x42696350u);
                  }
                  if ( !LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink)
                    && (int)PciGetRegistryValue(
                              L"PCILock",
                              (const WCHAR *)L"Control\\BiosInfo\\PCI",
                              Handle,
                              4,
                              &P,
                              (ULONG *)&v16) >= 0 )
                  {
                    if ( (_DWORD)v16 == 4 && *(_DWORD *)P == 1 )
                      LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                    ExFreePoolWithTag(P, 0x42696350u);
                    P = 0LL;
                  }
                  SystemWideHackFlags = PciGetSystemWideHackFlags(v11, v12);
                  if ( SystemWideHackFlags >= 0 )
                  {
                    LODWORD(WPP_MAIN_CB.Dpc.DeferredContext) = 0;
                    PciQueryInterruptSteeringInformation();
                    *(&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 1) = 0;
                    if ( (int)PciGetRegistryValue(
                                L"EnableNativeModeATA",
                                (const WCHAR *)L"Control\\PnP\\PCI",
                                Handle,
                                4,
                                &P,
                                (ULONG *)&v16) >= 0 )
                    {
                      if ( P && (_DWORD)v16 == 4 )
                      {
                        *(&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 1) = *(_DWORD *)P;
                        ExFreePoolWithTag(P, 0x42696350u);
                      }
                      P = 0LL;
                    }
                    LOBYTE(WPP_MAIN_CB.DeviceQueue.Type) = 0;
                    if ( (int)PciGetRegistryValue(
                                L"Usb4ControlGranted",
                                (const WCHAR *)L"Services\\ACPI\\Parameters",
                                Handle,
                                3,
                                &P,
                                (ULONG *)&v16) >= 0
                      && P
                      && (_DWORD)v16 == 4 )
                    {
                      LOBYTE(WPP_MAIN_CB.DeviceQueue.Type) = *(_BYTE *)P;
                      ExFreePoolWithTag(P, 0x42696350u);
                    }
                    if ( LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) )
                    {
                      if ( (PciSystemWideHackFlags & 0x8000000) != 0 )
                        LOBYTE(WPP_MAIN_CB.DeviceQueue.Type) = 1;
                      if ( (PciSystemWideHackFlags & 0x20000000) != 0 )
                        HIBYTE(WPP_MAIN_CB.DeviceQueue.Type) = 1;
                      if ( (PciSystemWideHackFlags & 0x40000000) != 0 )
                        LOBYTE(WPP_MAIN_CB.DeviceQueue.Size) = 1;
                    }
                    *(&WPP_MAIN_CB.AlignmentRequirement + 1) = 0;
                    PciInitCfgAccessLogList();
                    BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
                    if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, &v28) >= 0 && (BYTE8(v28) & 1) != 0 )
                      BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                    PciNumaNodeCount = 0;
                    PciGroupZeroNumaNodeCount = 0;
                    PciProcessorCount = 0;
                    PciNumaNodes = 0LL;
                    KeInitializeEvent(&PciNumaInformationLock, SynchronizationEvent, 1u);
                    SystemWideHackFlags = PciGetNumaInformation();
                    if ( SystemWideHackFlags >= 0 )
                    {
                      PcipInitializeIntelAzureLicenseStructures();
                      WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = (_KDPC *)PciGetAcpiTable(1413563479LL);
                      if ( !WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc )
                        WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = (_KDPC *)PciGetAcpiTable(1414677591LL);
                      AcpiTable = PciGetAcpiTable(1346584902LL);
                      v5 = (void *)AcpiTable;
                      if ( AcpiTable )
                      {
                        LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) = *(unsigned __int8 *)(AcpiTable + 8);
                        if ( LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) > 3 )
                          HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) = *(unsigned __int8 *)(AcpiTable + 131);
                      }
                      else
                      {
                        WPP_MAIN_CB.Queue.Wcb.DeviceObject = 0LL;
                      }
                      SystemWideHackFlags = PciBuildDefaultIoExclusionLists();
                      if ( SystemWideHackFlags >= 0 )
                      {
                        v4 = 1;
                        PcipSavedAssignSlotResources = (__int64)HalPrivateDispatchTable[8];
                        HalPrivateDispatchTable[8] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciAssignSlotResources;
                        PcipSavedTranslateBusAddress = (__int64)HalPrivateDispatchTable[7];
                        HalPrivateDispatchTable[7] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciTranslateBusAddress;
                        HalPrivateDispatchTable[70] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciEarlyRestoreResources;
                        HalPrivateDispatchTable[78] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciMarkHiberPhase;
                        HalPrivateDispatchTable[88] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciMultiStageResumeCapable;
                        HalPrivateDispatchTable[162] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PciExternalConfigSpaceAccess;
                        PciVerifierInit(DriverObject);
                        PciWheaInit();
                        ExpressDevicesEnabledForWake = 0;
                        KeInitializeSpinLock(&ExpressWakeControlLock);
                        PciDiagInitialize();
                        PciTraceLogInitialize();
                        LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) = 0;
                        PciGetArbiterTracingPolicyFromRegistry(KeyHandle);
                        PciCedtInit();
                        RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
                        ObjectAttributes.Length = 48;
                        ObjectAttributes.ObjectName = &DestinationString;
                        ObjectAttributes.RootDirectory = 0LL;
                        ObjectAttributes.Attributes = 80;
                        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                        if ( ExCreateCallback(
                               (PCALLBACK_OBJECT *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels,
                               &ObjectAttributes,
                               0,
                               1u) >= 0 )
                          WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))ExRegisterCallback(*(PCALLBACK_OBJECT *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, (PCALLBACK_FUNCTION)PciPowerStateCallback, 0LL);
                        else
                          *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = 0LL;
                        PciInitConsoleLock();
                        WPP_MAIN_CB.Queue.Wcb.DeviceContext = 0LL;
                        if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
                          WPP_MAIN_CB.Queue.Wcb.DeviceContext = *(void **)&SystemInformation[0];
                        ExInitializeResourceLite(&PciTdispHostInterfaceLock);
                        PciInitializeBusIdleTimeout(KeyHandle);
                        PciCheckFpbOptOutInNonNativeMode((__int64)KeyHandle);
                        PciCheckDsmIgnoreBootConfigStrictMode((__int64)KeyHandle);
                        PciCheckKsrBootPowerOnD3Devices((__int64)KeyHandle);
                        SystemWideHackFlags = 0;
                      }
                    }
                  }
                }
                else
                {
                  SystemWideHackFlags = v20;
                }
              }
            }
          }
        }
      }
      else
      {
LABEL_4:
        SystemWideHackFlags = -1073741670;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( v5 )
    ExFreePoolWithTag(v5, 0x42696350u);
  if ( SystemWideHackFlags < 0 )
  {
    PcipUninitializeIntelAzureLicenseStructures();
    PciCfgDestroyDeviceConfigSpaceCaptureOverride();
    if ( PciBugcheckCallbackRecord )
      PciUnregisterBugcheckCallback();
    if ( PciRegistryPath.Buffer )
    {
      ExFreePoolWithTag(PciRegistryPath.Buffer, 0x42696350u);
      PciRegistryPath.Buffer = 0LL;
    }
    if ( *(_QWORD *)&PciSegmentList )
    {
      ExFreePoolWithTag(*(PVOID *)&PciSegmentList, 0x42696350u);
      *(_QWORD *)&PciSegmentList = 0LL;
    }
    if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc )
      ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, 0x42696350u);
    if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
      ExFreePoolWithTag(WPP_MAIN_CB.Dpc.DeferredRoutine, 0x42696350u);
    if ( WPP_MAIN_CB.DeviceObjectExtension )
      ExFreePoolWithTag(WPP_MAIN_CB.DeviceObjectExtension, 0x42696350u);
    PciDeregisterWithEM();
    if ( v4 )
    {
      RtlFreeRangeList(&PciIsaBitExclusionList);
      RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
    }
    if ( g_wil_details_featureChangeNotification )
    {
      RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
      g_wil_details_featureChangeNotification = 0LL;
    }
    if ( g_wil_details_featureUsageProvider )
    {
      RtlUnregisterFeatureUsageProvider();
      g_wil_details_featureUsageProvider = 0LL;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
    *(_QWORD *)&WPP_MAIN_CB.SectorSize = 0LL;
  }
  return SystemWideHackFlags;
}

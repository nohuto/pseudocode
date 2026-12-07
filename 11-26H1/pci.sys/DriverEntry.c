/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     __security_check_cookie
 *     ArbLibraryInitialize
 *     PciBuildDefaultIoExclusionLists
 *     PciBuildHackTable
 *     PciCedtInit
 *     PciCfgCheckSecurePciManageConfigSpace
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride
 *     PciCfgGetDeviceConfigSpaceCaptureOverride
 *     PciCfgInitializeRecordContext
 *     PciCheckDsmIgnoreBootConfigStrictMode
 *     PciCheckFpbOptOutInNonNativeMode
 *     PciCheckKsrBootPowerOnD3Devices
 *     PciDeregisterWithEM
 *     PciDiagInitialize
 *     PciGetAcpiTable
 *     PciGetArbiterTracingPolicyFromRegistry
 *     PciGetDebugPorts
 *     PciGetNumaInformation
 *     PciGetRegistryValue
 *     PciGetSystemWideHackFlags
 *     PciInitCfgAccessLogList
 *     PciInitConsoleLock
 *     PciInitializeBusIdleTimeout
 *     PciInitializeBusPowerStateTransitionTables
 *     PciInitializeDispatchTables
 *     PciInitializeInterfaces
 *     PciIsTestSigningEnabled
 *     PciKsrInitialize
 *     PciOpenKey
 *     PcipInitializeIntelAzureLicenseStructures
 *     PcipUninitializeIntelAzureLicenseStructures
 *     PciQueryInterruptSteeringInformation
 *     PciRegisterBugcheckCallback
 *     PciRegisterWithEM
 *     PciTraceLogInitialize
 *     PciUnicodeStringStrStr
 *     PciUnregisterBugcheckCallback
 *     PciVerifierInit
 *     PciWheaInit
 *     wil_InitializeFeatureStaging
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r12
  void *v5; // rdi
  _DRIVER_EXTENSION *DriverExtension; // rax
  NTSTATUS SystemWideHackFlags; // ebx
  char *Pool2; // rax
  char *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  PVOID v13; // rbx
  unsigned __int8 *AcpiTable; // rax
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v21; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v23; // [rsp+90h] [rbp-70h] BYREF
  _WORD v24[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v25; // [rsp+A4h] [rbp-5Ch]
  PVOID v26; // [rsp+A8h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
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
  unk_140059988 = &WPP_ThisDir_CTLGUID_PciDriverTraceGuid;
  unk_140059990 = 0LL;
  unk_1400599A0 = 0LL;
  unk_1400599A8 = 1LL;
  unk_1400599C0 = 0LL;
  unk_1400599C8 = 0;
  WppLoadTracingSupport();
  unk_1400599A0 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  PciHackTable = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  v4 = 0;
  PciWatchdogTable = 0LL;
  v5 = 0LL;
  PciPostVgaDeviceId = 0LL;
  PciSkipWppTracing[0] = 0;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchCreate;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchSystemControl;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchDeviceControl;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))PciDriverUnload;
  DriverExtension = DriverObject->DriverExtension;
  PciDriverObject = DriverObject;
  PciDriverProxyExtension = 0LL;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))PciAddDevice;
  PciInitializeDispatchTables();
  PciInitializeBusPowerStateTransitionTables();
  PciInitializeInterfaces();
  KeInitializeEvent(&PciGlobalLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciBusLock, SynchronizationEvent, 1u);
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
      PciRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, RegistryPath->MaximumLength, 'BicP');
      if ( !PciRegistryPath.Buffer )
      {
        goto LABEL_4;
      }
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
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'BicP');
      v9 = Pool2;
      if ( Pool2 )
      {
        RtlInitializeBitMap((PRTL_BITMAP)(Pool2 + 40), (PULONG)Pool2 + 14, 0x100u);
        RtlClearAllBits((PRTL_BITMAP)(v9 + 40));
        *(_QWORD *)&PciSegmentList = v9;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = RegistryPath;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        SystemWideHackFlags = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
        if ( SystemWideHackFlags >= 0 )
        {
          if ( KeyHandle )
          {
            SystemWideHackFlags = PciBuildHackTable(KeyHandle);
            if ( SystemWideHackFlags >= 0 )
            {
              SystemWideHackFlags = PciRegisterWithEM((__int64)DriverObject);
              if ( SystemWideHackFlags >= 0 )
              {
                PciTestSigningEnabled = PciIsTestSigningEnabled();
                LODWORD(v20) = PciGetDebugPorts(v11, v10);
                if ( (int)v20 < 0 )
                {
                  PciDebugPortsCount = 0;
                }
                if ( PciOpenKey(
                       L"\\Registry\\Machine\\System\\CurrentControlSet",
                       0LL,
                       0x20019u,
                       &Handle,
                       (NTSTATUS *)&v20) )
                {
                  PciCfgGetDeviceConfigSpaceCaptureOverride(Handle);
                  if ( (int)PciGetRegistryValue(L"PciCfgLogSize", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v16) >= 0 )
                  {
                    if ( (_DWORD)v16 == 4 && *(_DWORD *)P )
                    {
                      PciCfgAccessLogSize = *(_DWORD *)P;
                    }
                    ExFreePoolWithTag(P, 'BicP');
                    P = 0LL;
                  }
                  PciLockDeviceResources = 0;
                  if ( (int)PciGetRegistryValue(L"SystemStartOptions", L"Control", Handle, 1, &v21, (ULONG *)&v16) >= 0 )
                  {
                    v13 = v21;
                    v23.Buffer = L"PCILOCK";
                    v24[1] = v16;
                    v24[0] = v16 - 2;
                    *(_DWORD *)&v23.Length = 1048590;
                    v26 = v21;
                    if ( PciUnicodeStringStrStr((__int64)v24, &v23) )
                    {
                      PciLockDeviceResources = 1;
                    }
                    ExFreePoolWithTag(v13, 'BicP');
                  }
                  if ( !PciLockDeviceResources
                    && (int)PciGetRegistryValue(L"PCILock", L"Control\\BiosInfo\\PCI", Handle, 4, &P, (ULONG *)&v16) >= 0 )
                  {
                    if ( (_DWORD)v16 == 4 && *(_DWORD *)P == 1 )
                    {
                      PciLockDeviceResources = 1;
                    }
                    ExFreePoolWithTag(P, 'BicP');
                    P = 0LL;
                  }
                  SystemWideHackFlags = PciGetSystemWideHackFlags(v12);
                  if ( SystemWideHackFlags >= 0 )
                  {
                    *(_DWORD *)TestOscOverride = 0;
                    PciQueryInterruptSteeringInformation();
                    PciEnableNativeModeATA = 0;
                    if ( (int)PciGetRegistryValue(
                                L"EnableNativeModeATA",
                                L"Control\\PnP\\PCI",
                                Handle,
                                4,
                                &P,
                                (ULONG *)&v16) >= 0 )
                    {
                      if ( P && (_DWORD)v16 == 4 )
                      {
                        PciEnableNativeModeATA = *(_DWORD *)P;
                        ExFreePoolWithTag(P, 'BicP');
                      }
                      P = 0LL;
                    }
                    PciUsb4SoftwareControlGranted = 0;
                    if ( (int)PciGetRegistryValue(
                                L"Usb4ControlGranted",
                                L"Services\\ACPI\\Parameters",
                                Handle,
                                3,
                                &P,
                                (ULONG *)&v16) >= 0
                      && P
                      && (_DWORD)v16 == 4 )
                    {
                      PciUsb4SoftwareControlGranted = *(_BYTE *)P;
                      ExFreePoolWithTag(P, 'BicP');
                    }
                    if ( PciTestSigningEnabled )
                    {
                      if ( (PciSystemWideHackFlags & 0x8000000) != 0 )
                      {
                        PciUsb4SoftwareControlGranted = 1;
                      }
                      if ( (PciSystemWideHackFlags & 0x20000000) != 0 )
                      {
                        PciUsb4IgnoreDSDBasedDependency = 1;
                      }
                      if ( (PciSystemWideHackFlags & 0x40000000) != 0 )
                      {
                        PciUsb4IgnoreDvsecBasedDependency = 1;
                      }
                    }
                    PciEnableLegacyPcieRuntimePme = 0;
                    PciInitCfgAccessLogList();
                    PciSystemMsiEnabled = 0;
                    if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, (__int64)&v28) >= 0 && (BYTE8(v28) & 1) != 0 )
                    {
                      PciSystemMsiEnabled = 1;
                    }
                    PciNumaNodeCount = 0;
                    PciGroupZeroNumaNodeCount = 0;
                    PciProcessorCount = 0;
                    PciNumaNodes = 0LL;
                    KeInitializeEvent(&PciNumaInformationLock, SynchronizationEvent, 1u);
                    SystemWideHackFlags = PciGetNumaInformation();
                    if ( SystemWideHackFlags >= 0 )
                    {
                      PcipInitializeIntelAzureLicenseStructures();
                      PciWatchdogTable = PciGetAcpiTable(1413563479);
                      if ( !PciWatchdogTable )
                      {
                        PciWatchdogTable = PciGetAcpiTable(1414677591);
                      }
                      AcpiTable = (unsigned __int8 *)PciGetAcpiTable(1346584902);
                      v5 = AcpiTable;
                      if ( AcpiTable )
                      {
                        PciAcpiMajorVersion = AcpiTable[8];
                        if ( PciAcpiMajorVersion > 3u )
                        {
                          PciAcpiMinorVersion = AcpiTable[131];
                        }
                      }
                      else
                      {
                        PciAcpiMajorVersion = 0;
                        PciAcpiMinorVersion = 0;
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
                        PciEnableArbiterTracing = 0;
                        PciGetArbiterTracingPolicyFromRegistry(KeyHandle);
                        PciCedtInit();
                        RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
                        ObjectAttributes.Length = 48;
                        ObjectAttributes.ObjectName = &DestinationString;
                        ObjectAttributes.RootDirectory = 0LL;
                        ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
                        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                        if ( ExCreateCallback((PCALLBACK_OBJECT *)&PowerCallbackObj, &ObjectAttributes, 0, 1u) >= 0 )
                        {
                          PciPowerCallbackRegistrationHandle = ExRegisterCallback(
                                                                 (PCALLBACK_OBJECT)PowerCallbackObj,
                                                                 (PCALLBACK_FUNCTION)PciPowerStateCallback,
                                                                 0LL);
                        }
                        else
                        {
                          PowerCallbackObj = 0LL;
                        }
                        PciInitConsoleLock();
                        PciBootFrameBuffer = 0LL;
                        if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
                        {
                          PciBootFrameBuffer = *(_QWORD *)&SystemInformation[0];
                        }
                        ExInitializeResourceLite(&PciTdispHostInterfaceLock);
                        PciInitializeBusIdleTimeout(KeyHandle);
                        PciCheckFpbOptOutInNonNativeMode(KeyHandle);
                        PciCheckDsmIgnoreBootConfigStrictMode(KeyHandle);
                        PciCheckKsrBootPowerOnD3Devices(KeyHandle);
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
        SystemWideHackFlags = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'BicP');
  }
  if ( SystemWideHackFlags < 0 )
  {
    PcipUninitializeIntelAzureLicenseStructures();
    PciCfgDestroyDeviceConfigSpaceCaptureOverride();
    if ( PciBugcheckCallbackRecord )
    {
      PciUnregisterBugcheckCallback();
    }
    if ( PciRegistryPath.Buffer )
    {
      ExFreePoolWithTag(PciRegistryPath.Buffer, 'BicP');
      PciRegistryPath.Buffer = 0LL;
    }
    if ( *(_QWORD *)&PciSegmentList )
    {
      ExFreePoolWithTag(*(PVOID *)&PciSegmentList, 'BicP');
      *(_QWORD *)&PciSegmentList = 0LL;
    }
    if ( PciWatchdogTable )
    {
      ExFreePoolWithTag(PciWatchdogTable, 'BicP');
    }
    if ( PciDebugPorts )
    {
      ExFreePoolWithTag(PciDebugPorts, 'BicP');
    }
    if ( PciHackTable )
    {
      ExFreePoolWithTag(PciHackTable, 'BicP');
    }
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
    PciDriverProxyExtension = 0LL;
  }
  return SystemWideHackFlags;
}

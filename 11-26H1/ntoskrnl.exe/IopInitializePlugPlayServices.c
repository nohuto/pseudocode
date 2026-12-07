/*
 * XREFs of IopInitializePlugPlayServices
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     _CmAddDeviceToContainer
 *     _CmCreateDevice
 *     _CmSetDeviceRegProp
 *     _PnpCtxGetCachedContextBaseKey
 *     ArbInitializeOsInaccessibleRange
 *     ArbLibraryInitialize
 *     CmRegisterSystemHiveLimitCallback
 *     EtwRegister
 *     ExFreePoolWithTag
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     IoCreateDevice
 *     IoCreateDriver
 *     IoDeleteDevice
 *     IoDeleteDriver
 *     IopBusNumberInitialize
 *     IopCreateRegistryKeyEx
 *     IopDmaInitialize
 *     IopGetRegistryValue
 *     IopInitializeResourceMap
 *     IopIrqInitialize
 *     IopMemInitialize
 *     IopOpenRegistryKeyEx
 *     IopPortInitialize
 *     McGenEventRegister_EtwRegister
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuCreateUserSids
 *     PiAuFreeUserSids
 *     PiCslInitialize
 *     PiDcHandleSystemFirmwareUpdate
 *     PiDcInit
 *     PiDeviceDependencyInit
 *     PiDmaGuardInitialize
 *     PiDmInit
 *     PiDqInit
 *     PiInitCacheGroupInformation
 *     PiInitFirmwareResources
 *     PiKsrNotifyInitialize
 *     PipAllocateDeviceNode
 *     PipCheckSystemFirmwareUpdated
 *     PipHardwareConfigInit
 *     PipInitDeviceOverrideCache
 *     PipMigratePnpState
 *     PiPnpRtlInit
 *     PipProcessPendingOsExtensionResources
 *     PipProcessPendingServices
 *     PipResetDevices
 *     PipSetDevNodeFlags
 *     PipSetDevNodeState
 *     PipSetDevNodeUserFlags
 *     PipUpdateAsyncOptionsCallback
 *     PipUpdateSetupInProgress
 *     PipUpdateSetupInProgressNotify
 *     PiSwInit
 *     PiUEventInit
 *     PiUEventProcessRegistry
 *     PnpAllocateDeviceInstancePath
 *     PnpBusTypeGuidInitialize
 *     PnpCopyDeviceInstancePath
 *     PnpDiagnosticTrace
 *     PnpGetRegistryDword
 *     PnpInitializeDeviceEvents
 *     PnpInitializeNotification
 *     PnpLogEvent
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpOpenCCSPnpRegKey
 *     PnpQueryAndSaveDeviceNodeCapabilities
 *     PnpQueryWatchdogTimeoutConfiguration
 *     PnpRequestDeviceAction
 *     PpDevCfgInit
 *     PpInitializeBootDDB
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     TlgRegisterAggregateProvider
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     ZwClose
 *     ZwCreateKey
 */

int __fastcall IopInitializePlugPlayServices(__int64 a1, __int64 a2)
{
  unsigned int *v3; // rbx
  unsigned int *v4; // rdi
  int result; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int CachedContextBaseKey; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int16 v21; // ax
  __int16 v22; // cx
  __int64 v23; // rcx
  HANDLE v24; // rbx
  KSPIN_LOCK *v25; // rbx
  unsigned __int16 *v26; // rax
  __int64 v27; // r14
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v29; // si
  KSPIN_LOCK *v30; // rbx
  unsigned __int16 *v31; // rax
  __int64 v32; // r14
  int v33; // eax
  unsigned __int16 v34; // si
  KSPIN_LOCK *v35; // rbx
  unsigned __int16 *v36; // rax
  __int64 v37; // r14
  int v38; // eax
  unsigned __int16 v39; // si
  struct _DEVICE_OBJECT *v40; // rsi
  PDEVICE_OBJECT v41; // rcx
  PDEVICE_OBJECT v42; // rbx
  int v43; // ebx
  NTSTATUS v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rdx
  _BYTE v47[8]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v49; // [rsp+50h] [rbp-B0h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v52; // [rsp+68h] [rbp-98h] BYREF
  int v53; // [rsp+78h] [rbp-88h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING GuidString; // [rsp+88h] [rbp-78h] BYREF
  ULONG Disposition; // [rsp+98h] [rbp-68h] BYREF
  void *v57; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v58; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v59; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE v60; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v61; // [rsp+C0h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING v63; // [rsp+100h] [rbp+0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+110h] [rbp+10h] BYREF
  PSID v65[8]; // [rsp+120h] [rbp+20h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+160h] [rbp+60h] BYREF
  __int64 v67; // [rsp+170h] [rbp+70h]
  __int64 v68; // [rsp+178h] [rbp+78h]
  unsigned __int64 retaddr; // [rsp+1B8h] [rbp+B8h]

  v60 = 0LL;
  Handle = 0LL;
  v57 = 0LL;
  DeviceObject = 0LL;
  Disposition = 0;
  v53 = 0;
  v49 = 0LL;
  P = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  KeyHandle = 0LL;
  *(_DWORD *)(&v61.MaximumLength + 1) = 0;
  *(_DWORD *)(&GuidString.MaximumLength + 1) = 0;
  v47[0] = 0;
  v52 = 0LL;
  DestinationString = 0LL;
  v63 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 != 1 )
    {
      return -1073741584;
    }
    v43 = 0;
    v44 = McGenEventRegister_EtwRegister(
            (const GUID *)MS_KernelPnP_Provider,
            a2,
            MS_KernelPnP_Provider_Context,
            MS_KernelPnP_Provider_Context);
    PnpEtwHandle = MS_KernelPnP_Provider_Context[0];
    if ( v44 < 0 )
    {
      v43 = v44;
    }
    result = EtwRegister(&MS_KernelPnP_Rundown_Provider, PnpDiagRundownRegisterCallback, 0LL, &PnpRundownEtwHandle);
    if ( result >= 0 )
    {
      result = v43;
      if ( v43 >= 0 )
      {
        TlgRegisterAggregateProvider((__int64)&dword_140E06EA8);
        TlgRegisterAggregateProvider((__int64)&dword_140E06E70);
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06E38, 0LL, 0LL);
        result = PiDcInit(1);
        if ( result >= 0 )
        {
          result = PiUEventInit(1);
          if ( result >= 0 )
          {
            v45 = *(_QWORD *)(a1 + 240);
            *(_QWORD *)&UserData.Size = 80LL;
            v68 = 8LL;
            UserData.Ptr = v45 + 136;
            v67 = v45 + 3864;
            PnpDiagnosticTrace(&KMPnPEvt_OsLoader_Time, 2u, &UserData);
            result = PiPnpRtlInit(1, v46);
            if ( result >= 0 )
            {
              result = PiCslInitialize();
              if ( result >= 0 )
              {
                CachedContextBaseKey = PiDmaGuardInitialize(1);
                if ( CachedContextBaseKey < 0 )
                {
                  return CachedContextBaseKey;
                }
                DeviceObject = 0LL;
                if ( (int)KsrGetFirmwareInformation(&DeviceObject) < 0 )
                {
                  PnpKsrEnabled = 0;
                }
                else
                {
                  PnpKsrEnabled = 1;
                  result = PiKsrNotifyInitialize();
                  if ( result < 0 )
                  {
                    return result;
                  }
                }
                PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 10, 0, 0LL, 0LL, 0LL, 0LL);
                LOWORD(PnpShutdownEvent.Header.Lock) = 0;
                PnpShutdownEvent.Header.WaitListHead.Blink = &PnpShutdownEvent.Header.WaitListHead;
                PnpShutdownEvent.Header.WaitListHead.Flink = &PnpShutdownEvent.Header.WaitListHead;
                PnpShutdownEvent.Header.Size = 6;
                PnpShutdownEvent.Header.SignalState = 0;
                if ( (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x400) == 0 )
                {
                  PpInitializeBootDDB(a1, 1);
                }
                return 0;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    PnPInitialized = 0;
    PnpSystemHiveLimits = 80;
    dword_140E6665C = 90;
    CmRegisterSystemHiveLimitCallback(a1, a2, (__int64)&PnpSystemHiveLimits);
    PnpSystemHiveTooLarge = 0;
    ObjectAttributes.ObjectName = &CmRegistryMachineHardwareDescriptionSystemName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, &Disposition) >= 0 )
    {
      if ( IopGetRegistryValue(KeyHandle, L"OldSystemBiosDate", 0, &v49) >= 0 )
      {
        v3 = (unsigned int *)v49;
        if ( v49 )
        {
          if ( IopGetRegistryValue(KeyHandle, L"SystemBiosDate", 0, &P) >= 0 )
          {
            v4 = (unsigned int *)P;
            if ( P )
            {
              RtlInitUnicodeString(&DestinationString, (PCWSTR)((char *)v3 + v3[2]));
              RtlInitUnicodeString(&v63, (PCWSTR)((char *)v4 + v4[2]));
              PnpLogEvent((const void **)&DestinationString, (const void **)&v63, 1073741868, 0LL, 0);
              ExFreePoolWithTag(v4, 0);
            }
          }
          ExFreePoolWithTag(v3, 0);
        }
      }
      ZwClose(KeyHandle);
    }
    qword_140F85568 = 0LL;
    qword_140F85528 = (__int64)&PnpDeviceCompletionQueue;
    *(_QWORD *)&PnpDeviceCompletionQueue = &PnpDeviceCompletionQueue;
    stru_140F85548.Header.WaitListHead.Blink = &stru_140F85548.Header.WaitListHead;
    stru_140F85548.Header.WaitListHead.Flink = &stru_140F85548.Header.WaitListHead;
    qword_140F85540 = (__int64)&qword_140F85538;
    qword_140F85538 = (__int64)&qword_140F85538;
    dword_140F85530 = 0;
    stru_140F85548.Header.Type = 5;
    stru_140F85548.Header.Size = 8;
    stru_140F85548.Header.SignalState = 0;
    stru_140F85548.Limit = 0x7FFFFFFF;
    PiInitFirmwareResources(a1);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x400) == 0 )
    {
      PpInitializeBootDDB(a1, 0);
    }
    PipInitDeviceOverrideCache();
    LOWORD(PnpSystemDeviceEnumerationComplete.Header.Lock) = 0;
    PnpSystemDeviceEnumerationComplete.Header.WaitListHead.Blink = &PnpSystemDeviceEnumerationComplete.Header.WaitListHead;
    PnpSystemDeviceEnumerationComplete.Header.WaitListHead.Flink = &PnpSystemDeviceEnumerationComplete.Header.WaitListHead;
    PnpSystemDeviceEnumerationComplete.Header.Size = 6;
    PnpSystemDeviceEnumerationComplete.Header.SignalState = 0;
    result = PiInitCacheGroupInformation();
    if ( result >= 0 )
    {
      PpRegistrySemaphore.Header.Type = 5;
      PpRegistrySemaphore.Header.SignalState = 1;
      PpRegistrySemaphore.Header.WaitListHead.Blink = &PpRegistrySemaphore.Header.WaitListHead;
      PpRegistrySemaphore.Header.WaitListHead.Flink = &PpRegistrySemaphore.Header.WaitListHead;
      v6 = 0LL;
      PpRegistrySemaphore.Limit = 1;
      PpRegistrySemaphore.Header.Size = 8;
      do
      {
        v7 = v6++;
        v8 = (_QWORD *)((char *)&IopLegacyBusInformationTable + 16 * v7);
        v8[1] = v8;
        *v8 = v8;
      }
      while ( v6 != 18 );
      IopInitializeResourceMap(a1);
      IopAllocateBootResourcesRoutine = (__int64)&IopReportBootResources;
      IopInitReservedResourceList = 0LL;
      PnpDefaultInterfaceType = 1;
      ArbInitializeOsInaccessibleRange(dword_140E2DAB8);
      CachedContextBaseKey = ArbLibraryInitialize();
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = IopPortInitialize(v10, v9);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = IopMemInitialize(v13, v12);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = IopDmaInitialize(v15, v14);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = IopIrqInitialize(v17, v16);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = IopBusNumberInitialize(v19, v18);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = PiPnpRtlInit(0, v20);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      PipMigratePnpState();
      CachedContextBaseKey = PiDmInit();
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v57);
      if ( CachedContextBaseKey < 0 )
      {
        return CachedContextBaseKey;
      }
      v52.Buffer = L"Control\\Pnp";
      *(_DWORD *)&v52.Length = 1572886;
      if ( (int)IopCreateRegistryKeyEx(&Handle, v57, &v52, 0xF003Fu, 0, 0LL) < 0 )
      {
        goto LABEL_45;
      }
      if ( IopGetRegistryValue(Handle, L"BootOptions", 0, &v58) >= 0 )
      {
        if ( *((_DWORD *)v58 + 1) == 4 && *((_DWORD *)v58 + 3) == 4 )
        {
          PnpBootOptions = *(_DWORD *)((char *)v58 + *((unsigned int *)v58 + 2));
        }
        ExFreePoolWithTag(v58, 0);
      }
      if ( IopGetRegistryValue(Handle, L"FindBestConfigurationTimeout", 0, &v59) >= 0 )
      {
        if ( *((_DWORD *)v59 + 1) == 4 && *((_DWORD *)v59 + 3) == 4 )
        {
          PnpFindBestConfigurationTimeout = *(_DWORD *)((char *)v59 + *((unsigned int *)v59 + 2));
        }
        ExFreePoolWithTag(v59, 0);
      }
      LODWORD(v49) = 0;
      if ( (int)PnpGetRegistryDword(Handle, L"DmaGuardTestMode", &v49) >= 0 && (_DWORD)v49 == 1 )
      {
        PipDmaGuardTestMode = 1;
      }
      PiUEventProcessRegistry(Handle);
      LODWORD(v49) = 0;
      if ( (int)PnpGetRegistryDword(Handle, L"KEventNotificationLong", &v49) < 0 )
      {
        v21 = 5000;
      }
      else
      {
        v21 = (__int16)v49;
        v22 = 100;
        if ( (unsigned int)v49 < 0x64 || (v22 = -5536, (unsigned int)v49 > 0xEA60) )
        {
          PiNotifyLongRunningMs = v22;
LABEL_44:
          qword_140F861D0 = (__int64)PipUpdateAsyncOptionsCallback;
          qword_140F861D8 = (__int64)Handle;
          *(_QWORD *)PnpAsyncOptionsWorkItem = 0LL;
          PipUpdateAsyncOptionsCallback(Handle);
          Handle = 0LL;
LABEL_45:
          *(_DWORD *)&v52.Length = 4063292;
          v52.Buffer = L"\\Registry\\Machine\\System\\Setup";
          if ( IopOpenRegistryKeyEx(&Handle, 0LL, &v52, 0x20019u) >= 0 )
          {
            PipUpdateSetupInProgress(Handle);
            if ( IopGetRegistryValue(Handle, L"Upgrade", 0, &P) >= 0 )
            {
              if ( *((_DWORD *)P + 1) == 4
                && *((_DWORD *)P + 3) == 4
                && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
              {
                PnpSetupUpgradeInProgress = 1;
              }
              ExFreePoolWithTag(P, 0);
            }
            if ( IopGetRegistryValue(Handle, L"RollbackActive", 0, &P) >= 0 )
            {
              if ( *((_DWORD *)P + 1) == 4
                && *((_DWORD *)P + 3) == 4
                && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
              {
                PnpSetupRollbackActiveInProgress = 1;
              }
              ExFreePoolWithTag(P, 0);
            }
            if ( PnpSetupInProgress || PnpSetupOOBEInProgress )
            {
              qword_140F86190 = (__int64)PipUpdateSetupInProgressCallback;
              qword_140F86198 = (__int64)Handle;
              *(_QWORD *)PnpSetupWorkItem = 0LL;
              PipUpdateSetupInProgressNotify(Handle, 0);
            }
            else
            {
              ZwClose(Handle);
            }
            Handle = 0LL;
          }
          CachedContextBaseKey = PipHardwareConfigInit((GUID *)(*(_QWORD *)(a1 + 240) + 2568LL));
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          PipCheckSystemFirmwareUpdated(v47);
          CachedContextBaseKey = PiDcInit(0);
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          memset_0(v65, 0, sizeof(v65));
          CachedContextBaseKey = PiAuCreateUserSids(v65);
          if ( CachedContextBaseKey >= 0 )
          {
            CachedContextBaseKey = PiAuCreateStandardSecurityObject(v65);
            if ( CachedContextBaseKey >= 0 )
            {
              CachedContextBaseKey = PiAuCreateLocalSystemSecurityObject(v65);
            }
          }
          PiAuFreeUserSids((__int64)v65);
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          CachedContextBaseKey = PiDqInit();
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          CachedContextBaseKey = PpDevCfgInit();
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          PipResetDevices(v23);
          CachedContextBaseKey = CmCreateDevice(*(_QWORD **)&PiPnpRtlCtx, L"HTREE\\ROOT\\0", 983103, &v60, 0LL, 0);
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          v24 = v60;
          CmSetDeviceRegProp(
            *(__int64 *)&PiPnpRtlCtx,
            L"HTREE\\ROOT\\0",
            v60,
            37,
            1u,
            L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}",
            0x4Eu,
            0);
          v53 = 0;
          CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, L"HTREE\\ROOT\\0", v24, 11, 4u, &v53, 4u, 0);
          ZwClose(v24);
          qword_140F85608 = (__int64)&IopPendingEjects;
          IopPendingEjects = (__int64)&IopPendingEjects;
          qword_140F85618 = (__int64)&IopPendingSurpriseRemovals;
          IopPendingSurpriseRemovals = &IopPendingSurpriseRemovals;
          if ( (unsigned __int64)&IopDeviceTreeLock < 0xFFFF800000000000uLL
            || MmDeterminePoolType((unsigned __int64)&IopDeviceTreeLock) == 256 )
          {
            ExpTraceLogBadResourceAddress((__int64)&IopDeviceTreeLock, retaddr);
          }
          memset_0(&IopDeviceTreeLock.OwnerTable, 0, 0x50uLL);
          IopDeviceTreeLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&IopDeviceTreeLock;
          IopDeviceTreeLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&IopDeviceTreeLock;
          IopDeviceTreeLock.SharedWaiters = 0LL;
          IopDeviceTreeLock.ExclusiveWaiters = 0LL;
          IopDeviceTreeLock.SpinLock = 0LL;
          if ( (NtGlobalFlag & 0x2000) != 0 )
          {
            v25 = RtlpStackTraceDatabase;
            if ( RtlpStackTraceDatabase
              && (v26 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v27 = (__int64)v26) != 0) )
            {
              RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v25, v26);
              v29 = RecordedStackTraceIndex;
              if ( !RecordedStackTraceIndex )
              {
                RtlStdReleaseStackTrace((__int64)v25, v27);
              }
            }
            else
            {
              v29 = 0;
            }
            IopDeviceTreeLock.CreatorBackTraceIndex = v29;
          }
          else
          {
            IopDeviceTreeLock.CreatorBackTraceIndex = 0LL;
          }
          HIDWORD(IopDeviceTreeLock.Reserved2) = -1;
          ExpAddResourceToSystemResourceList(&IopDeviceTreeLock);
          __incgsdword(0x9118u);
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
          {
            PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&IopDeviceTreeLock, 0, 0);
          }
          if ( (unsigned __int64)&IopSurpriseRemoveListLock < 0xFFFF800000000000uLL
            || MmDeterminePoolType((unsigned __int64)&IopSurpriseRemoveListLock) == 256 )
          {
            ExpTraceLogBadResourceAddress((__int64)&IopSurpriseRemoveListLock, retaddr);
          }
          memset_0(&IopSurpriseRemoveListLock.OwnerTable, 0, 0x50uLL);
          IopSurpriseRemoveListLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&IopSurpriseRemoveListLock;
          IopSurpriseRemoveListLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&IopSurpriseRemoveListLock;
          IopSurpriseRemoveListLock.SharedWaiters = 0LL;
          IopSurpriseRemoveListLock.ExclusiveWaiters = 0LL;
          IopSurpriseRemoveListLock.SpinLock = 0LL;
          if ( (NtGlobalFlag & 0x2000) != 0 )
          {
            v30 = RtlpStackTraceDatabase;
            if ( RtlpStackTraceDatabase
              && (v31 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v32 = (__int64)v31) != 0) )
            {
              v33 = RtlpStdGetRecordedStackTraceIndex(v30, v31);
              v34 = v33;
              if ( !v33 )
              {
                RtlStdReleaseStackTrace((__int64)v30, v32);
              }
            }
            else
            {
              v34 = 0;
            }
            IopSurpriseRemoveListLock.CreatorBackTraceIndex = v34;
          }
          else
          {
            IopSurpriseRemoveListLock.CreatorBackTraceIndex = 0LL;
          }
          HIDWORD(IopSurpriseRemoveListLock.Reserved2) = -1;
          ExpAddResourceToSystemResourceList(&IopSurpriseRemoveListLock);
          __incgsdword(0x9118u);
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
          {
            PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&IopSurpriseRemoveListLock, 0, 0);
          }
          if ( (unsigned __int64)&PiEngineLock < 0xFFFF800000000000uLL
            || MmDeterminePoolType((unsigned __int64)&PiEngineLock) == 256 )
          {
            ExpTraceLogBadResourceAddress((__int64)&PiEngineLock, retaddr);
          }
          memset_0(&PiEngineLock.OwnerTable, 0, 0x50uLL);
          PiEngineLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&PiEngineLock;
          PiEngineLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&PiEngineLock;
          PiEngineLock.SharedWaiters = 0LL;
          PiEngineLock.ExclusiveWaiters = 0LL;
          PiEngineLock.SpinLock = 0LL;
          if ( (NtGlobalFlag & 0x2000) != 0 )
          {
            v35 = RtlpStackTraceDatabase;
            if ( RtlpStackTraceDatabase
              && (v36 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v37 = (__int64)v36) != 0) )
            {
              v38 = RtlpStdGetRecordedStackTraceIndex(v35, v36);
              v39 = v38;
              if ( !v38 )
              {
                RtlStdReleaseStackTrace((__int64)v35, v37);
              }
            }
            else
            {
              v39 = 0;
            }
            PiEngineLock.CreatorBackTraceIndex = v39;
          }
          else
          {
            PiEngineLock.CreatorBackTraceIndex = 0LL;
          }
          HIDWORD(PiEngineLock.Reserved2) = -1;
          ExpAddResourceToSystemResourceList(&PiEngineLock);
          __incgsdword(0x9118u);
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
          {
            PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&PiEngineLock, 0, 0);
          }
          PnpSpinLock = 0LL;
          PiResourceListLock.Event.Header.WaitListHead.Blink = &PiResourceListLock.Event.Header.WaitListHead;
          PiResourceListLock.Event.Header.WaitListHead.Flink = &PiResourceListLock.Event.Header.WaitListHead;
          PnpRebuildPowerRelationsQueueLock.Event.Header.WaitListHead.Blink = &PnpRebuildPowerRelationsQueueLock.Event.Header.WaitListHead;
          PnpRebuildPowerRelationsQueueLock.Event.Header.WaitListHead.Flink = &PnpRebuildPowerRelationsQueueLock.Event.Header.WaitListHead;
          PiResourceListLock.Count = 1;
          PiResourceListLock.Owner = 0LL;
          PiResourceListLock.Contention = 0;
          LOWORD(PiResourceListLock.Event.Header.Lock) = 1;
          PiResourceListLock.Event.Header.Size = 6;
          PiResourceListLock.Event.Header.SignalState = 0;
          PnpRebuildPowerRelationsQueueLock.Count = 1;
          PnpRebuildPowerRelationsQueueLock.Owner = 0LL;
          PnpRebuildPowerRelationsQueueLock.Contention = 0;
          LOWORD(PnpRebuildPowerRelationsQueueLock.Event.Header.Lock) = 1;
          PnpRebuildPowerRelationsQueueLock.Event.Header.Size = 6;
          PnpRebuildPowerRelationsQueueLock.Event.Header.SignalState = 0;
          CachedContextBaseKey = PiDeviceDependencyInit();
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          _InterlockedExchange64((volatile __int64 *)&PnpDeviceActionThread, 0LL);
          PnpEnumerationInProgress = 0;
          PnpEnumerationLock.Header.WaitListHead.Blink = &PnpEnumerationLock.Header.WaitListHead;
          PnpEnumerationLock.Header.WaitListHead.Flink = &PnpEnumerationLock.Header.WaitListHead;
          qword_140F83F98 = (__int64)&PnpEnumerationRequestList;
          PnpEnumerationRequestList = (__int64)&PnpEnumerationRequestList;
          qword_140F83F38 = (__int64)&PiProfileDeviceListHead;
          PiProfileDeviceListHead = (__int64)&PiProfileDeviceListHead;
          PiProfileDeviceListLock.Event.Header.WaitListHead.Blink = &PiProfileDeviceListLock.Event.Header.WaitListHead;
          PiProfileDeviceListLock.Event.Header.WaitListHead.Flink = &PiProfileDeviceListLock.Event.Header.WaitListHead;
          PiProfileChangeSemaphore.Header.WaitListHead.Blink = &PiProfileChangeSemaphore.Header.WaitListHead;
          PiProfileChangeSemaphore.Header.WaitListHead.Flink = &PiProfileChangeSemaphore.Header.WaitListHead;
          IopWarmEjectLock.Header.WaitListHead.Blink = &IopWarmEjectLock.Header.WaitListHead;
          IopWarmEjectLock.Header.WaitListHead.Flink = &IopWarmEjectLock.Header.WaitListHead;
          v52.Buffer = L"\\Driver\\PnpManager";
          LOWORD(PnpEnumerationLock.Header.Lock) = 0;
          PnpEnumerationLock.Header.Size = 6;
          PnpEnumerationLock.Header.SignalState = 1;
          PiProfileDeviceListLock.Count = 1;
          PiProfileDeviceListLock.Owner = 0LL;
          PiProfileDeviceListLock.Contention = 0;
          LOWORD(PiProfileDeviceListLock.Event.Header.Lock) = 1;
          PiProfileDeviceListLock.Event.Header.Size = 6;
          PiProfileDeviceListLock.Event.Header.SignalState = 0;
          PiProfileDeviceCount = 0;
          PiProfileChangeSemaphore.Header.Type = 5;
          PiProfileChangeSemaphore.Header.Size = 8;
          PiProfileChangeSemaphore.Header.SignalState = 1;
          PiProfileChangeSemaphore.Limit = 1;
          IopWarmEjectPdo = 0LL;
          LOWORD(IopWarmEjectLock.Header.Lock) = 1;
          IopWarmEjectLock.Header.Size = 6;
          IopWarmEjectLock.Header.SignalState = 1;
          *(_DWORD *)&v52.Length = 2490404;
          CachedContextBaseKey = IoCreateDriver(&v52, PipPnPDriverEntry);
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          CachedContextBaseKey = IoCreateDevice(PnpDriverObject, 0, 0LL, FILE_DEVICE_CONTROLLER, 0, 0, &DeviceObject);
          if ( CachedContextBaseKey < 0 )
          {
            return CachedContextBaseKey;
          }
          v40 = DeviceObject;
          v41 = DeviceObject;
          DeviceObject->Flags |= 0x1000u;
          CachedContextBaseKey = PipAllocateDeviceNode((__int64)v41, (__int64)&IopRootDeviceNode);
          if ( IopRootDeviceNode )
          {
            PipSetDevNodeFlags((__int64)IopRootDeviceNode, 0x131u);
            PipSetDevNodeUserFlags((__int64)IopRootDeviceNode, 0xAu);
            *((_DWORD *)IopRootDeviceNode + 165) = -2;
            CachedContextBaseKey = PnpAllocateDeviceInstancePath((__int64)IopRootDeviceNode, 0x1Au);
            if ( CachedContextBaseKey >= 0 )
            {
              v61.Buffer = (wchar_t *)L"HTREE\\ROOT\\0";
              *(_DWORD *)&v61.Length = 1703960;
              PnpCopyDeviceInstancePath((__int64)IopRootDeviceNode, &v61);
              CachedContextBaseKey = PnpMapDeviceObjectToDeviceInstance(
                                       *((_QWORD *)IopRootDeviceNode + 4),
                                       (__int64)IopRootDeviceNode + 40);
              if ( CachedContextBaseKey >= 0 )
              {
                *(_DWORD *)&GuidString.Length = 5111884;
                GuidString.Buffer = (wchar_t *)L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}";
                RtlGUIDFromString(&GuidString, (GUID *)((char *)IopRootDeviceNode + 664));
                PnpQueryAndSaveDeviceNodeCapabilities((__int64)IopRootDeviceNode);
                PipSetDevNodeState((__int64)IopRootDeviceNode, 778);
LABEL_116:
                CachedContextBaseKey = CmAddDeviceToContainer(
                                         *(__int64 *)&PiPnpRtlCtx,
                                         (const WCHAR *)L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}",
                                         (const WCHAR *)L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}",
                                         L"HTREE\\ROOT\\0",
                                         0LL);
                if ( CachedContextBaseKey >= 0 )
                {
                  if ( v47[0] )
                  {
                    PiDcHandleSystemFirmwareUpdate();
                  }
                  DeviceObject = 0LL;
                  if ( (int)PnpOpenCCSPnpRegKey(&DeviceObject) >= 0 )
                  {
                    v42 = DeviceObject;
                    LODWORD(v49) = 0;
                    if ( (int)PnpGetRegistryDword(DeviceObject, L"WatchdogBugcheckEnabled", &v49) < 0 )
                    {
                      PnpWatchdogBugcheckConfig = 2;
                    }
                    else
                    {
                      PnpWatchdogBugcheckConfig = (_DWORD)v49 != 0;
                    }
                    PnpQueryWatchdogTimeoutConfiguration(v42);
                    ZwClose(v42);
                  }
                  CachedContextBaseKey = PnpInitializeDeviceEvents();
                  if ( CachedContextBaseKey >= 0 )
                  {
                    PnpInitializeNotification();
                    CachedContextBaseKey = PnpBusTypeGuidInitialize();
                    if ( CachedContextBaseKey >= 0 )
                    {
                      LOWORD(PnpReplaceEvent.Header.Lock) = 1;
                      PnpReplaceEvent.Header.WaitListHead.Blink = &PnpReplaceEvent.Header.WaitListHead;
                      PnpReplaceEvent.Header.WaitListHead.Flink = &PnpReplaceEvent.Header.WaitListHead;
                      PnpReplaceEvent.Header.Size = 6;
                      PnpReplaceEvent.Header.SignalState = 1;
                      CachedContextBaseKey = PiSwInit();
                      if ( CachedContextBaseKey >= 0 )
                      {
                        CachedContextBaseKey = PiUEventInit(0);
                        if ( CachedContextBaseKey >= 0 )
                        {
                          *(_QWORD *)&GuidString.Length = 2359330LL;
                          GuidString.Buffer = L"\\Driver\\DeviceApi";
                          CachedContextBaseKey = IoCreateDriver(&GuidString, PiDaDriverEntry);
                          if ( CachedContextBaseKey >= 0 )
                          {
                            CachedContextBaseKey = PiDmaGuardInitialize(0);
                            if ( CachedContextBaseKey >= 0 )
                            {
                              IoInvalidateBusRelationsLock = 0LL;
                              IoInvalidateBusRelationsMutex.Event.Header.WaitListHead.Blink = &IoInvalidateBusRelationsMutex.Event.Header.WaitListHead;
                              IoInvalidateBusRelationsMutex.Event.Header.WaitListHead.Flink = &IoInvalidateBusRelationsMutex.Event.Header.WaitListHead;
                              qword_140F86088 = (__int64)&IoInvalidateBusRelationsQueue;
                              IoInvalidateBusRelationsQueue = (__int64)&IoInvalidateBusRelationsQueue;
                              IoInvalidateBusRelationsWorkItem.WorkerRoutine = (void (__fastcall *)(void *))IoInvalidateBusRelationsWorker;
                              IoInvalidateBusRelationsMutex.Count = 1;
                              IoInvalidateBusRelationsMutex.Owner = 0LL;
                              IoInvalidateBusRelationsMutex.Contention = 0;
                              LOWORD(IoInvalidateBusRelationsMutex.Event.Header.Lock) = 1;
                              IoInvalidateBusRelationsMutex.Event.Header.Size = 6;
                              IoInvalidateBusRelationsMutex.Event.Header.SignalState = 0;
                              IoInvalidateBusRelationsWorkItem.Parameter = 0LL;
                              IoInvalidateBusRelationsWorkItem.List.Flink = 0LL;
                              if ( (int)PipProcessPendingServices() >= 0 )
                              {
                                PipProcessPendingOsExtensionResources();
                              }
                              PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 10, 0, 0LL, 0LL, 0LL, 0LL);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else
          {
            IoDeleteDevice(v40);
            IoDeleteDriver((unsigned __int16 *)PnpDriverObject);
            if ( CachedContextBaseKey >= 0 )
            {
              goto LABEL_116;
            }
          }
          return CachedContextBaseKey;
        }
      }
      PiNotifyLongRunningMs = v21;
      goto LABEL_44;
    }
  }
  return result;
}

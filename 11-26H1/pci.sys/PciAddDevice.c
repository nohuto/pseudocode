/*
 * XREFs of PciAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExpressDestroyVirtualBridge
 *     memset
 *     PciAddBusToTree
 *     PciBusGetSecondaryInterface
 *     PciCreateControlDevice
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit
 *     PciEtwLogStateInit
 *     PciEvaluateDsmMethodForDelayOnSxResume
 *     PciFindDeviceInTree
 *     PciFpgaControlInit
 *     PciGetBusHackFlags
 *     PciGetHPPParameters
 *     PciGetHPXParameters
 *     PciGetRootBusNumbersFromBootConfig
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciIsDeviceFeatureEnabled
 *     PciIsExternalFacingPort
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0
 *     PciIsHotplugInD3Supported
 *     PciProcessNewBridgedBus
 *     PciProcessNewRootBus
 *     PciRcecAddDevice
 *     PciRemoveBusFromTree
 *     PciSendPnpIrp
 *     PciUpdateLegacyHardwareDescription
 *     RtlStringCbPrintfA
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall PciAddDevice(PDRIVER_OBJECT DriverObject, _DEVICE_OBJECT *a2)
{
  __int64 v4; // rsi
  int v5; // r12d
  int BusHackFlags; // ebx
  _IO_WORKITEM *WorkItem; // r13
  _DWORD *DeviceExtension; // rdi
  __int64 v10; // rcx
  _DWORD *v11; // rax
  signed __int32 v12; // r15d
  PDEVICE_OBJECT v13; // rax
  RECORDER_LOG Default; // rax
  bool v15; // zf
  int *v16; // rbx
  __int64 v17; // rsi
  int v18; // eax
  __int64 v19; // rax
  void (__fastcall *v20)(_QWORD, bool *); // rax
  _DWORD *v21; // rbx
  _DWORD *v22; // rsi
  RECORDER_LOG v23; // rax
  _DEVICE_OBJECT *v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  RECORDER_LOG v28; // rdx
  RECORDER_LOG v29; // rdx
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-B1h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-A9h]
  bool v32[8]; // [rsp+40h] [rbp-99h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v34; // [rsp+50h] [rbp-89h] BYREF
  __int64 v35; // [rsp+58h] [rbp-81h] BYREF
  __int64 v36; // [rsp+60h] [rbp-79h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-71h] BYREF
  _QWORD v38[9]; // [rsp+70h] [rbp-69h] BYREF
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+B8h] [rbp-21h] BYREF

  v32[0] = 0;
  DeviceRegKey = 0LL;
  memset(v38, 0, sizeof(v38));
  v35 = 0LL;
  v34 = 0;
  SourceDevice = 0LL;
  v36 = 0LL;
  memset(&CreateParams, 0, sizeof(CreateParams));
  PciFindDeviceInTree((__int64)a2, &v35, &v34, &v36);
  v4 = v36;
  v5 = 8;
  if ( v36 && *(_BYTE *)(v36 + 45) == 8 && *(_BYTE *)(v36 + 46) == 7 )
  {
    return PciRcecAddDevice(v35, v34, DriverObject, a2);
  }
  BusHackFlags = IoCreateDevice(DriverObject, 0x6E0u, 0LL, FILE_DEVICE_BUS_EXTENDER, 0, 0, &SourceDevice);
  if ( BusHackFlags < 0 )
  {
    return (unsigned int)BusHackFlags;
  }
  WorkItem = IoAllocateWorkItem(SourceDevice);
  if ( !WorkItem )
  {
LABEL_97:
    if ( SourceDevice )
    {
      IoDeleteDevice(SourceDevice);
    }
    if ( WorkItem )
    {
      IoFreeWorkItem(WorkItem);
    }
    return (unsigned int)BusHackFlags;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x6E0uLL);
  *((_QWORD *)DeviceExtension + 12) = WorkItem;
  *DeviceExtension = 1114202960;
  *((_QWORD *)DeviceExtension + 37) = SourceDevice;
  *((_QWORD *)DeviceExtension + 39) = a2;
  DeviceExtension[97] = 1;
  DeviceExtension[242] = 12;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 50), SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 56), SynchronizationEvent, 1u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 113);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 114);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 115);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 116);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 236), NotificationEvent, 0);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 1, 0x42696350u, 0, 0, 0x20u);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, 0x57696350u, 0, 0, 0x20u);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 424), SynchronizationEvent, 1u);
  v10 = 11LL;
  v11 = DeviceExtension + 116;
  do
  {
    *((_QWORD *)v11 + 3) = DeviceExtension;
    *((_QWORD *)v11 + 1) = v11;
    *(_QWORD *)v11 = v11;
    v11[8] = 11;
    v11 += 10;
    --v10;
  }
  while ( v10 );
  DeviceExtension[174] = 10;
  DeviceExtension[214] = 10;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierAppendValue = 0LL;
  CreateParams.LogIdentifierAppendValueSet = 0;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.ErrorPartitionSize = 200;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.TotalBufferSize = 4096;
  v12 = _InterlockedIncrement(&dword_140059780);
  RtlStringCbPrintfA(CreateParams.LogIdentifier, 0x10uLL, "FDO %x - PNP", v12);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)DeviceExtension + 156);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_84;
  }
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierAppendValue = 0LL;
  CreateParams.LogIdentifierAppendValueSet = 0;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.ErrorPartitionSize = 200;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.TotalBufferSize = 4096;
  RtlStringCbPrintfA(CreateParams.LogIdentifier, 0x10uLL, "FDO %x - P&W", v12);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)DeviceExtension + 157);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_84;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_q(
      *((PVOID *)DeviceExtension + 156),
      4u,
      2u,
      0xAu,
      (LPGUID)&WPP_cea8687a88423636be1ea8d93a65d40f_Traceguids,
      a2);
  }
  v13 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *((_QWORD *)DeviceExtension + 38) = v13;
  if ( !v13 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_q(Default, 2u, 2u, 0xBu, (LPGUID)&WPP_cea8687a88423636be1ea8d93a65d40f_Traceguids, a2);
    }
    BusHackFlags = -1073741810;
    goto LABEL_84;
  }
  *((_QWORD *)DeviceExtension + 139) |= 0x100uLL;
  *(_QWORD *)(DeviceExtension + 1) = 0LL;
  DeviceExtension[258] = 1;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x800000uLL);
  BusHackFlags = PciGetBusHackFlags((__int64)DeviceExtension, DeviceExtension + 280);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_84;
  }
  if ( v4 && (unsigned int)PciIsDeviceFeatureEnabled(v4, L"BridgeUseNativeWakeInfo") == 2 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v4 + 1712), 0x8000000000000uLL);
  }
  v15 = (PciSystemWideHackFlags & 0x4000) == 0;
  v16 = DeviceExtension + 107;
  DeviceExtension[107] = 0;
  if ( v15 )
  {
    LOWORD(v38[0]) = 2075;
    v38[1] = &GUID_D3COLD_SUPPORT_INTERFACE;
    LODWORD(v38[2]) = 65608;
    v38[3] = DeviceExtension + 316;
    v38[4] = 0LL;
    if ( (int)PciSendPnpIrp(a2, (__int64)v38) >= 0
      && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 163))(
           *((_QWORD *)DeviceExtension + 159),
           1LL,
           DeviceExtension + 107) < 0 )
    {
      *v16 = 0;
    }
  }
  PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 39), 2LL);
  v17 = v35;
  if ( !v35 )
  {
    BusHackFlags = PciProcessNewRootBus((__int64)DeviceExtension);
    if ( BusHackFlags >= 0 )
    {
      v21 = DeviceExtension + 82;
      v22 = DeviceExtension + 81;
      PciGetRootBusNumbersFromBootConfig(*((_QWORD *)DeviceExtension + 21), DeviceExtension + 81, DeviceExtension + 82);
      RtlInitializeBitMap(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 21) + 96LL),
        (PULONG)(*((_QWORD *)DeviceExtension + 21) + 112LL),
        0x101u);
      RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 21) + 96LL));
      RtlSetBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 21) + 96LL), 0, (unsigned __int8)DeviceExtension[81] + 1);
      RtlSetBits(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 21) + 96LL),
        (unsigned __int8)*v21 + 1,
        *(_DWORD *)(*((_QWORD *)DeviceExtension + 21) + 96LL) - (unsigned __int8)*v21 - 1);
      if ( RtlAreBitsClear(
             (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 21) + 8LL) + 40LL),
             (unsigned __int8)*v22,
             DeviceExtension[82] - *v22 + 1)
        || (PciSystemWideHackFlags & 8) != 0 )
      {
        RtlSetBits(
          (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 21) + 8LL) + 40LL),
          (unsigned __int8)*v22,
          (unsigned __int8)*v21 - (unsigned __int8)*v22 + 1);
        if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 21) + 2672LL) & 1) == 0 )
        {
          if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_DEVICE_OBJECT **)DeviceExtension + 37), v32) < 0
            || v32[0] )
          {
            _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 21) + 2672LL), 2u);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 21) + 2672LL), 0xFFFFFFFD);
          }
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 21) + 2672LL), 1u);
        }
        PciAddBusToTree(DeviceExtension, 0LL);
        goto LABEL_63;
      }
      BusHackFlags = -1073741823;
    }
LABEL_84:
    v24 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 38);
    if ( v24 )
    {
      IoDetachDevice(v24);
    }
    v25 = *((_QWORD *)DeviceExtension + 22);
    if ( v25 )
    {
      v26 = *(_QWORD **)(v25 + 1008);
      if ( v26 )
      {
        ExpressDestroyVirtualBridge(v26);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 22) + 1008LL) = 0LL;
      }
      ExFreePoolWithTag(*((PVOID *)DeviceExtension + 22), 'BicP');
      *((_QWORD *)DeviceExtension + 22) = 0LL;
    }
    v27 = (_QWORD *)*((_QWORD *)DeviceExtension + 21);
    if ( v27 && (_DWORD *)v27[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v27, 'BicP');
      *((_QWORD *)DeviceExtension + 21) = 0LL;
    }
    v28 = (RECORDER_LOG)*((_QWORD *)DeviceExtension + 156);
    if ( v28 )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v28);
    }
    v29 = (RECORDER_LOG)*((_QWORD *)DeviceExtension + 157);
    if ( v29 )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v29);
    }
    goto LABEL_97;
  }
  if ( !*v16 )
  {
    v18 = 1;
    if ( *(int *)(v35 + 428) > 1 )
    {
      v18 = 4;
    }
    *v16 = v18;
  }
  *((_QWORD *)DeviceExtension + 21) = *(_QWORD *)(v17 + 168);
  PciAddBusToTree(DeviceExtension, v17);
  BusHackFlags = PciProcessNewBridgedBus((__int64)DeviceExtension, v34);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_80;
  }
  if ( (*(_QWORD *)(v17 + 1112) & 0x800000000LL) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x800000000uLL);
  }
  if ( (*(_QWORD *)(v17 + 1112) & 0x200000000LL) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x200000000uLL);
  }
  PciBusGetSecondaryInterface((__int64)DeviceExtension);
  if ( PciIsHotplugInD3Supported((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x2000000uLL);
  }
  if ( PciIsFundamentalDeviceResetTriggeredOnD3ToD0((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x40000000uLL);
    v19 = *((_QWORD *)DeviceExtension + 17);
    if ( v19 && !*(_QWORD *)(v19 + 176) )
    {
      PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 39), 1LL);
    }
    v20 = (void (__fastcall *)(_QWORD, bool *))*((_QWORD *)DeviceExtension + 164);
    v32[0] = 0;
    if ( v20 )
    {
      v20(*((_QWORD *)DeviceExtension + 159), v32);
      if ( v32[0] )
      {
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x80000000uLL);
      }
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 22) + 1048LL) && PciIsExternalFacingPort((__int64)DeviceExtension) )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 22) + 1048LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                              + 22)
                                                                                            + 1040LL));
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x10000000uLL);
    *(_QWORD *)(*((_QWORD *)DeviceExtension + 22) + 920LL) |= 0x400000uLL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    LODWORD(DeviceObject) = *(_DWORD *)(v17 + 324);
    WPP_RECORDER_SF_qD(
      *((PVOID *)DeviceExtension + 156),
      4u,
      2u,
      0xCu,
      (LPGUID)&WPP_cea8687a88423636be1ea8d93a65d40f_Traceguids,
      DeviceExtension,
      DeviceObject);
  }
LABEL_63:
  if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
  {
    PciGetHPPParameters((__int64)DeviceExtension);
  }
  if ( DeviceExtension[80] != 3
    || (*(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 72LL) & 4) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0LL
    && (TestOscOverride[0] & 4) == 0
    || !*((_QWORD *)DeviceExtension + 22) )
  {
    v5 = 11;
  }
  DeviceExtension[244] = v5;
  RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 21, DeviceExtension + 88, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 21);
  RtlSetBits((PRTL_BITMAP)DeviceExtension + 21, 0, (unsigned __int8)DeviceExtension[81] + 1);
  if ( (DeviceExtension[81] & 0xFFFF00) == 0 )
  {
    BusHackFlags = PciUpdateLegacyHardwareDescription((__int64)DeviceExtension);
    if ( BusHackFlags < 0 )
    {
      goto LABEL_80;
    }
  }
  RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 62), DeviceExtension + 66, 0x100u);
  if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 39), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
  {
    *((_QWORD *)DeviceExtension + 139) |= 0x200000uLL;
  }
  else
  {
    ZwClose(DeviceRegKey);
  }
  if ( _InterlockedIncrement(&PciCreateControlDeviceCount) == 1 )
  {
    BusHackFlags = PciCreateControlDevice();
    if ( BusHackFlags < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v23 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        *(_DWORD *)Exclusive = BusHackFlags;
        WPP_RECORDER_SF_d(
          v23,
          4u,
          2u,
          0xDu,
          (LPGUID)&WPP_cea8687a88423636be1ea8d93a65d40f_Traceguids,
          *(_QWORD *)Exclusive);
      }
LABEL_80:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_84;
    }
  }
  if ( PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
  {
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  }
  PciFpgaControlInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  PciEtwLogStateInit((__int64)DeviceExtension);
  return 0LL;
}

/*
 * XREFs of PciAddDevice @ 0x1400732C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfA @ 0x140016924 (RtlStringCbPrintfA.c)
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     PciGetHPXParameters @ 0x14001CB30 (PciGetHPXParameters.c)
 *     WPP_RECORDER_SF_qD @ 0x14001ECD0 (WPP_RECORDER_SF_qD_ea_14001ECD0.c)
 *     PciGetHPPParameters @ 0x140020020 (PciGetHPPParameters.c)
 *     PciFpgaControlInit @ 0x140025EC0 (PciFpgaControlInit.c)
 *     PciEtwLogStateInit @ 0x14003088C (PciEtwLogStateInit.c)
 *     ExpressDestroyVirtualBridge @ 0x140032C04 (ExpressDestroyVirtualBridge.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x14003A9FC (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciGetBusHackFlags @ 0x14006D8D4 (PciGetBusHackFlags.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x14006EF88 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciProcessNewBridgedBus @ 0x140072780 (PciProcessNewBridgedBus.c)
 *     PciCreateControlDevice @ 0x140076514 (PciCreateControlDevice.c)
 *     PciRcecAddDevice @ 0x14008827C (PciRcecAddDevice.c)
 *     PciProcessNewRootBus @ 0x1400892D4 (PciProcessNewRootBus.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x14008AF44 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciIsExternalFacingPort @ 0x14008BF34 (PciIsExternalFacingPort.c)
 *     PciIsDeviceFeatureEnabled @ 0x14009944C (PciIsDeviceFeatureEnabled.c)
 *     PciUpdateLegacyHardwareDescription @ 0x140099518 (PciUpdateLegacyHardwareDescription.c)
 *     PciSendPnpIrp @ 0x14009B0D4 (PciSendPnpIrp.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1400A166C (PciGetRootBusNumbersFromBootConfig.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1400A2E7C (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciFindDeviceInTree @ 0x1400A5BAC (PciFindDeviceInTree.c)
 *     PciIsHotplugInD3Supported @ 0x1400A9960 (PciIsHotplugInD3Supported.c)
 *     PciRemoveBusFromTree @ 0x1400A9CE8 (PciRemoveBusFromTree.c)
 *     PciAddBusToTree @ 0x1400A9F60 (PciAddBusToTree.c)
 *     PciBusGetSecondaryInterface @ 0x1400AA8C4 (PciBusGetSecondaryInterface.c)
 */

__int64 __fastcall PciAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT TargetDevice)
{
  __int64 v4; // rsi
  int v5; // r12d
  int BusHackFlags; // ebx
  struct _IO_WORKITEM *WorkItem; // r13
  _DWORD *DeviceExtension; // rdi
  __int64 v10; // rcx
  _DWORD *v11; // rax
  signed __int32 v12; // r15d
  void *v13; // rdx
  PDEVICE_OBJECT v14; // rax
  __int64 v15; // rdx
  int Default; // eax
  int v17; // edx
  bool v18; // zf
  int *v19; // rbx
  __int64 v20; // rsi
  int v21; // eax
  __int64 v22; // rax
  void (__fastcall *v23)(_QWORD, _BYTE *); // rax
  _DWORD *v24; // rbx
  _DWORD *v25; // rsi
  __int64 v26; // rdx
  int v27; // eax
  _DEVICE_OBJECT *v28; // rcx
  __int64 v29; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // rcx
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-A9h]
  _BYTE v33[8]; // [rsp+40h] [rbp-99h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v35; // [rsp+50h] [rbp-89h] BYREF
  __int64 v36; // [rsp+58h] [rbp-81h] BYREF
  __int64 v37; // [rsp+60h] [rbp-79h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-71h] BYREF
  _QWORD v39[9]; // [rsp+70h] [rbp-69h] BYREF
  __int128 v40; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-11h]
  char pszDest[16]; // [rsp+D8h] [rbp-1h] BYREF
  __int64 v43; // [rsp+E8h] [rbp+Fh]

  v33[0] = 0;
  DeviceRegKey = 0LL;
  memset(v39, 0, sizeof(v39));
  v36 = 0LL;
  v35 = 0;
  v43 = 0LL;
  SourceDevice = 0LL;
  v37 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  PciFindDeviceInTree(TargetDevice, &v36, &v35, &v37);
  v4 = v37;
  v5 = 8;
  if ( v37 && *(_BYTE *)(v37 + 45) == 8 && *(_BYTE *)(v37 + 46) == 7 )
    return PciRcecAddDevice(v36, v35, DriverObject, TargetDevice);
  BusHackFlags = IoCreateDevice(DriverObject, 0x6E0u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags < 0 )
    return (unsigned int)BusHackFlags;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  if ( !WorkItem )
  {
LABEL_97:
    if ( SourceDevice )
      IoDeleteDevice(SourceDevice);
    if ( WorkItem )
      IoFreeWorkItem(WorkItem);
    return (unsigned int)BusHackFlags;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x6E0uLL);
  *((_QWORD *)DeviceExtension + 12) = WorkItem;
  *DeviceExtension = 1114202960;
  *((_QWORD *)DeviceExtension + 37) = SourceDevice;
  *((_QWORD *)DeviceExtension + 39) = TargetDevice;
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
  pszDest[0] = 0;
  *(_QWORD *)&v41 = 0LL;
  BYTE8(v41) = 0;
  v43 = 0x200000002LL;
  *(_QWORD *)&v40 = 56LL;
  HIDWORD(v41) = 16;
  *((_QWORD *)&v40 + 1) = 0xC800001000LL;
  v12 = _InterlockedIncrement(&dword_140059780);
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - PNP", v12);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v40, DeviceExtension + 312);
  if ( BusHackFlags < 0 )
    goto LABEL_84;
  pszDest[0] = 0;
  *(_QWORD *)&v41 = 0LL;
  BYTE8(v41) = 0;
  *(_QWORD *)&v40 = 56LL;
  v43 = 0x200000002LL;
  HIDWORD(v41) = 16;
  *((_QWORD *)&v40 + 1) = 0xC800001000LL;
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - P&W", v12);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v40, DeviceExtension + 314);
  if ( BusHackFlags < 0 )
    goto LABEL_84;
  v13 = &WPP_cea8687a88423636be1ea8d93a65d40f_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)DeviceExtension + 156),
      (_DWORD)v13,
      2,
      10,
      (__int64)&WPP_cea8687a88423636be1ea8d93a65d40f_Traceguids,
      (char)TargetDevice);
  }
  v14 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *((_QWORD *)DeviceExtension + 38) = v14;
  if ( !v14 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v15);
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_q(
        Default,
        v17,
        2,
        11,
        (__int64)&WPP_cea8687a88423636be1ea8d93a65d40f_Traceguids,
        (char)TargetDevice);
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
    goto LABEL_84;
  if ( v4 && (unsigned int)PciIsDeviceFeatureEnabled(v4, L"BridgeUseNativeWakeInfo") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(v4 + 1712), 0x8000000000000uLL);
  v18 = (PciSystemWideHackFlags & 0x4000) == 0;
  v19 = DeviceExtension + 107;
  DeviceExtension[107] = 0;
  if ( v18 )
  {
    LOWORD(v39[0]) = 2075;
    v39[1] = &GUID_D3COLD_SUPPORT_INTERFACE;
    LODWORD(v39[2]) = 65608;
    v39[3] = DeviceExtension + 316;
    v39[4] = 0LL;
    if ( (int)PciSendPnpIrp(TargetDevice, v39) >= 0
      && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 163))(
           *((_QWORD *)DeviceExtension + 159),
           1LL,
           DeviceExtension + 107) < 0 )
    {
      *v19 = 0;
    }
  }
  PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 39), 2LL);
  v20 = v36;
  if ( !v36 )
  {
    BusHackFlags = PciProcessNewRootBus(DeviceExtension);
    if ( BusHackFlags >= 0 )
    {
      v24 = DeviceExtension + 82;
      v25 = DeviceExtension + 81;
      PciGetRootBusNumbersFromBootConfig(*((_QWORD *)DeviceExtension + 21), DeviceExtension + 81, DeviceExtension + 82);
      RtlInitializeBitMap(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 21) + 96LL),
        (PULONG)(*((_QWORD *)DeviceExtension + 21) + 112LL),
        0x101u);
      RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 21) + 96LL));
      RtlSetBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 21) + 96LL), 0, (unsigned __int8)DeviceExtension[81] + 1);
      RtlSetBits(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 21) + 96LL),
        (unsigned __int8)*v24 + 1,
        *(_DWORD *)(*((_QWORD *)DeviceExtension + 21) + 96LL) - (unsigned __int8)*v24 - 1);
      if ( RtlAreBitsClear(
             (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 21) + 8LL) + 40LL),
             (unsigned __int8)*v25,
             DeviceExtension[82] - *v25 + 1)
        || (PciSystemWideHackFlags & 8) != 0 )
      {
        RtlSetBits(
          (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 21) + 8LL) + 40LL),
          (unsigned __int8)*v25,
          (unsigned __int8)*v24 - (unsigned __int8)*v25 + 1);
        if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 21) + 2672LL) & 1) == 0 )
        {
          if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_QWORD *)DeviceExtension + 37), v33) < 0 || v33[0] )
            _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 21) + 2672LL), 2u);
          else
            _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 21) + 2672LL), 0xFFFFFFFD);
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 21) + 2672LL), 1u);
        }
        PciAddBusToTree(DeviceExtension, 0LL);
        goto LABEL_63;
      }
      BusHackFlags = -1073741823;
    }
LABEL_84:
    v28 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 38);
    if ( v28 )
      IoDetachDevice(v28);
    v29 = *((_QWORD *)DeviceExtension + 22);
    if ( v29 )
    {
      v30 = *(_QWORD **)(v29 + 1008);
      if ( v30 )
      {
        ExpressDestroyVirtualBridge(v30);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 22) + 1008LL) = 0LL;
      }
      ExFreePoolWithTag(*((PVOID *)DeviceExtension + 22), 0x42696350u);
      *((_QWORD *)DeviceExtension + 22) = 0LL;
    }
    v31 = (_QWORD *)*((_QWORD *)DeviceExtension + 21);
    if ( v31 && (_DWORD *)v31[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v31, 0x42696350u);
      *((_QWORD *)DeviceExtension + 21) = 0LL;
    }
    if ( *((_QWORD *)DeviceExtension + 156) )
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    if ( *((_QWORD *)DeviceExtension + 157) )
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    goto LABEL_97;
  }
  if ( !*v19 )
  {
    v21 = 1;
    if ( *(int *)(v36 + 428) > 1 )
      v21 = 4;
    *v19 = v21;
  }
  *((_QWORD *)DeviceExtension + 21) = *(_QWORD *)(v20 + 168);
  PciAddBusToTree(DeviceExtension, v20);
  BusHackFlags = PciProcessNewBridgedBus((__int64)DeviceExtension, v35);
  if ( BusHackFlags < 0 )
    goto LABEL_80;
  if ( (*(_QWORD *)(v20 + 1112) & 0x800000000LL) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x800000000uLL);
  if ( (*(_QWORD *)(v20 + 1112) & 0x200000000LL) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x200000000uLL);
  PciBusGetSecondaryInterface(DeviceExtension);
  if ( (unsigned __int8)PciIsHotplugInD3Supported(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x2000000uLL);
  if ( (unsigned __int8)PciIsFundamentalDeviceResetTriggeredOnD3ToD0(DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x40000000uLL);
    v22 = *((_QWORD *)DeviceExtension + 17);
    if ( v22 && !*(_QWORD *)(v22 + 176) )
      PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 39), 1LL);
    v23 = (void (__fastcall *)(_QWORD, _BYTE *))*((_QWORD *)DeviceExtension + 164);
    v33[0] = 0;
    if ( v23 )
    {
      v23(*((_QWORD *)DeviceExtension + 159), v33);
      if ( v33[0] )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x80000000uLL);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 22) + 1048LL)
    && (unsigned __int8)PciIsExternalFacingPort(DeviceExtension) )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 22) + 1048LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                              + 22)
                                                                                            + 1040LL));
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 139, 0x10000000uLL);
    *(_QWORD *)(*((_QWORD *)DeviceExtension + 22) + 920LL) |= 0x400000uLL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    LODWORD(DeviceObject) = *(_DWORD *)(v20 + 324);
    WPP_RECORDER_SF_qD(
      *((_QWORD *)DeviceExtension + 156),
      4u,
      2u,
      0xCu,
      (__int64)&WPP_cea8687a88423636be1ea8d93a65d40f_Traceguids,
      DeviceExtension,
      DeviceObject);
  }
LABEL_63:
  if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
    PciGetHPPParameters((__int64)DeviceExtension);
  if ( DeviceExtension[80] != 3
    || (*(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 72LL) & 4) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0LL
    && ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 4) == 0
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
    BusHackFlags = PciUpdateLegacyHardwareDescription(DeviceExtension);
    if ( BusHackFlags < 0 )
      goto LABEL_80;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 62), DeviceExtension + 66, 0x100u);
  if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 39), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
    *((_QWORD *)DeviceExtension + 139) |= 0x200000uLL;
  else
    ZwClose(DeviceRegKey);
  if ( _InterlockedIncrement(&PciCreateControlDeviceCount) == 1 )
  {
    BusHackFlags = PciCreateControlDevice();
    if ( BusHackFlags < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v27 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v26);
        WPP_RECORDER_SF_d(v27, 4, 2, 13, (__int64)&WPP_cea8687a88423636be1ea8d93a65d40f_Traceguids, BusHackFlags);
      }
LABEL_80:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_84;
    }
  }
  if ( PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  PciFpgaControlInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  PciEtwLogStateInit(DeviceExtension);
  return 0LL;
}

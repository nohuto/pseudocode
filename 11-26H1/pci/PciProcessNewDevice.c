/*
 * XREFs of PciProcessNewDevice @ 0x14008FD3C
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     PciGetSaveRestoreData @ 0x140004018 (PciGetSaveRestoreData.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciMaskMsiInterrupt @ 0x140006860 (PciMaskMsiInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x140006B88 (PciMaskMsiXInterrupt.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciDeviceCallCritical @ 0x140009C60 (PciDeviceCallCritical.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 *     RtlStringCbPrintfA @ 0x140016924 (RtlStringCbPrintfA.c)
 *     PciApplyHPX @ 0x1400175B0 (PciApplyHPX.c)
 *     PciKsrGetValidData @ 0x140019488 (PciKsrGetValidData.c)
 *     RtlStringCbPrintfW @ 0x14001A584 (RtlStringCbPrintfW.c)
 *     PciGetHackFlagsFromEM @ 0x14001A628 (PciGetHackFlagsFromEM.c)
 *     PciFindOrCreateCfgAccessLog @ 0x14001B4C0 (PciFindOrCreateCfgAccessLog.c)
 *     PciMungeHackFlags @ 0x14001BA0C (PciMungeHackFlags.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciProcessDeviceIdData @ 0x14001C2FC (PciProcessDeviceIdData.c)
 *     PciGetHackFlagsFromRegistry @ 0x14001C91C (PciGetHackFlagsFromRegistry.c)
 *     PciIsThunderboltDevice @ 0x14001CFEC (PciIsThunderboltDevice.c)
 *     PciProgramHtMsiMapCapability @ 0x14001D1F4 (PciProgramHtMsiMapCapability.c)
 *     PciGetHardwarePowerState @ 0x14001DA14 (PciGetHardwarePowerState.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     PciRegisterVideoAdapterBus @ 0x14001E870 (PciRegisterVideoAdapterBus.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x14001EE30 (PciUnconfigureTraditionalBusNumber.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x14001F344 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     PciEtwLogDeviceConfigSpaceHeader @ 0x14002435C (PciEtwLogDeviceConfigSpaceHeader.c)
 *     PciOnPostPath @ 0x140025528 (PciOnPostPath.c)
 *     PciDoNotEnumerate @ 0x1400256B0 (PciDoNotEnumerate.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x140025B28 (PciUnconfigureTraditionalMemoryWindows.c)
 *     WPP_RECORDER_SF_DDDDDL @ 0x14002C5C0 (WPP_RECORDER_SF_DDDDDL.c)
 *     PciEtwLogDeviceExpressCapability @ 0x14002DBE0 (PciEtwLogDeviceExpressCapability.c)
 *     PciEtwLogStateInit @ 0x14003088C (PciEtwLogStateInit.c)
 *     WPP_RECORDER_SF_DDDDds @ 0x140031078 (WPP_RECORDER_SF_DDDDds.c)
 *     ExpressDestroyCompatibilityPort @ 0x14003326C (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1400332A4 (ExpressDestroyPort.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciCfgDestroyRecord @ 0x14006D0C0 (PciCfgDestroyRecord.c)
 *     PciDebugDevicePowerCallbackRegister @ 0x140074400 (PciDebugDevicePowerCallbackRegister.c)
 *     PciAreBusNumbersConfigured @ 0x14007460C (PciAreBusNumbersConfigured.c)
 *     PciApplyHPP @ 0x140077EB4 (PciApplyHPP.c)
 *     ExpressProcessNewPort @ 0x14007F538 (ExpressProcessNewPort.c)
 *     PciGetInterruptRequirement @ 0x14008474C (PciGetInterruptRequirement.c)
 *     PciApplyInitialHacks @ 0x140091178 (PciApplyInitialHacks.c)
 *     PciProcessVsmProtection @ 0x1400913C8 (PciProcessVsmProtection.c)
 *     PciProcessCapabilities @ 0x140091490 (PciProcessCapabilities.c)
 *     PciSaveCapabilityPointers @ 0x1400914E0 (PciSaveCapabilityPointers.c)
 *     VmProxyIsProxyDevice @ 0x140091864 (VmProxyIsProxyDevice.c)
 *     PciProcessInitialConfig @ 0x14009867C (PciProcessInitialConfig.c)
 *     PciSaveSlotInformation @ 0x14009A008 (PciSaveSlotInformation.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceHasBootConfiguration @ 0x1400A5D64 (PciDeviceHasBootConfiguration.c)
 *     PciCfgInitializeRecord @ 0x1400A63CC (PciCfgInitializeRecord.c)
 *     PciGetHalReportedInterruptLine @ 0x1400A6ECC (PciGetHalReportedInterruptLine.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x1400A79CC (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciIsExtendedConfigAvailable @ 0x1400A7B9C (PciIsExtendedConfigAvailable.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1400A8A34 (PciDeviceRequirementsToBridgeRequirements.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1400A9DD0 (ExpressInitializeNewCompatibilityPort.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int64 a3, __int64 a4, char **a5)
{
  __int64 v6; // r13
  void *Pool2; // rax
  char *DeviceExtension; // rsi
  int IsProxyDevice; // r14d
  char v12; // r15
  const wchar_t *v13; // rax
  const char *v14; // r9
  PIO_WORKITEM v15; // rcx
  PIO_WORKITEM v16; // rax
  unsigned __int8 v17; // dl
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 Timer; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdi
  __int64 v25; // rax
  char v26; // al
  char v27; // al
  char v28; // al
  __int64 v29; // rcx
  char HalReportedInterruptLine; // al
  char v31; // dl
  __int64 v32; // rdx
  _DWORD *v33; // rax
  _DWORD *v34; // rax
  _DWORD *v35; // rax
  _DWORD *v36; // rax
  int v37; // ecx
  __int64 v38; // rcx
  unsigned int HardwarePowerState; // edi
  unsigned int v40; // r15d
  __int64 v41; // rax
  __int64 v42; // rdx
  _OWORD *v43; // rax
  _IRP **v44; // rcx
  __int128 v45; // xmm1
  __int64 v46; // rdx
  _OWORD *v47; // rcx
  _OWORD *v48; // rax
  __int64 v49; // r8
  __int128 v50; // xmm1
  int v51; // r9d
  __int64 v52; // rdi
  __int64 v53; // xmm0_8
  __int64 v54; // xmm0_8
  __int64 v55; // rdx
  _OWORD *v56; // rax
  _OWORD *v57; // rcx
  __int128 v58; // xmm1
  char v59; // al
  int v60; // eax
  char *v61; // rcx
  _QWORD *v62; // rcx
  __int64 v63; // rcx
  char v64; // al
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-D8h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-D0h]
  __int64 v68; // [rsp+38h] [rbp-C8h]
  char v69; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v70; // [rsp+61h] [rbp-9Fh] BYREF
  char v71; // [rsp+62h] [rbp-9Eh]
  const wchar_t *v72; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 v73[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v74; // [rsp+74h] [rbp-8Ch] BYREF
  PDEVICE_OBJECT v75; // [rsp+78h] [rbp-88h] BYREF
  int v76; // [rsp+80h] [rbp-80h]
  int v77; // [rsp+84h] [rbp-7Ch]
  __int64 v78; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v79; // [rsp+90h] [rbp-70h]
  __int64 v80; // [rsp+98h] [rbp-68h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-60h] BYREF
  PIO_WORKITEM IoWorkItem; // [rsp+B0h] [rbp-50h]
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v84; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int (__fastcall *v85)(_QWORD, _QWORD); // [rsp+C8h] [rbp-38h] BYREF
  __int64 v86; // [rsp+D0h] [rbp-30h]
  PIO_WORKITEM WorkItem; // [rsp+D8h] [rbp-28h]
  char **v88; // [rsp+E0h] [rbp-20h]
  PVOID P; // [rsp+E8h] [rbp-18h]
  __int64 v90; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v92; // [rsp+108h] [rbp+8h] BYREF
  __int16 v93; // [rsp+110h] [rbp+10h]
  __int128 Data; // [rsp+118h] [rbp+18h] BYREF
  __int128 v95; // [rsp+128h] [rbp+28h]
  _QWORD v96[36]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v97[160]; // [rsp+260h] [rbp+160h] BYREF
  char v98[256]; // [rsp+300h] [rbp+200h] BYREF
  wchar_t v99[256]; // [rsp+400h] [rbp+300h] BYREF
  wchar_t pszDest[32]; // [rsp+600h] [rbp+500h] BYREF

  v88 = a5;
  v6 = a1;
  v79 = (__int64 *)a3;
  v86 = a1;
  memset(v97, 0, 0x99uLL);
  v84 = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  *(_WORD *)v73 = 0;
  v74 = 0;
  v85 = 0LL;
  DeferredRoutine = 0LL;
  memset(v96, 0, sizeof(v96));
  LODWORD(v72) = 0;
  v78 = 0LL;
  v92 = 0LL;
  v93 = 0;
  v75 = 0LL;
  v70 = 0;
  v90 = 0LL;
  Data = 0LL;
  v98[0] = 0;
  v95 = 0LL;
  DestinationString = 0LL;
  Pool2 = (void *)ExAllocatePool2(256LL, 512LL, 1114202960LL);
  P = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  RtlInitializeBitMap(&BitMapHeader, (PULONG)Pool2, 0x1000u);
  RtlSetAllBits(&BitMapHeader);
  v69 = 0;
  v71 = 0;
  DeviceExtension = 0LL;
  v80 = 0LL;
  IoWorkItem = 0LL;
  WorkItem = 0LL;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  IsProxyDevice = IoCreateDevice(
                    *(PDRIVER_OBJECT *)(*(_QWORD *)(v6 + 296) + 8LL),
                    0x958u,
                    &DestinationString,
                    0x22u,
                    0,
                    0,
                    &v75);
  if ( IsProxyDevice < 0 )
  {
    v12 = 109;
    v13 = L"Failed to create device object";
    v14 = "Failed to create device object";
    goto LABEL_186;
  }
  IoWorkItem = IoAllocateWorkItem(v75);
  if ( !IoWorkItem )
  {
    v12 = 115;
    v13 = L"Failed to allocate start work item";
    v14 = "Failed to allocate start work item";
    goto LABEL_186;
  }
  WorkItem = IoAllocateWorkItem(v75);
  v15 = WorkItem;
  if ( !WorkItem )
  {
    v12 = 121;
    v13 = L"Failed to allocate D3Cold work item";
    v14 = "Failed to allocate D3Cold work item";
    goto LABEL_186;
  }
  v77 = a2 & 0x1F;
  DeviceExtension = (char *)v75->DeviceExtension;
  v16 = IoWorkItem;
  DeviceExtension[1554] &= 0xF0u;
  *((_DWORD *)DeviceExtension + 455) = 150000;
  *((_DWORD *)DeviceExtension + 459) = 50000;
  *((_DWORD *)DeviceExtension + 460) = 500000;
  *((_DWORD *)DeviceExtension + 461) = 10000;
  *((_QWORD *)DeviceExtension + 11) = v16;
  *((_DWORD *)DeviceExtension + 462) = 1000000;
  *((_DWORD *)DeviceExtension + 464) = 1000000;
  *((_QWORD *)DeviceExtension + 277) = v15;
  *((_DWORD *)DeviceExtension + 454) = 100000;
  *((_DWORD *)DeviceExtension + 456) = 100000;
  *((_DWORD *)DeviceExtension + 457) = 100000;
  *((_DWORD *)DeviceExtension + 458) = 100000;
  *((_DWORD *)DeviceExtension + 463) = 100000;
  *(_DWORD *)DeviceExtension = 1147757392;
  *((_WORD *)DeviceExtension + 776) = 100;
  *((_DWORD *)DeviceExtension + 8) = *(_DWORD *)(v6 + 324);
  *((_DWORD *)DeviceExtension + 9) = a2;
  *((_QWORD *)DeviceExtension + 18) = v6;
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(v6 + 168);
  *((_QWORD *)DeviceExtension + 226) = 0LL;
  *(_DWORD *)(DeviceExtension + 66) = 458759;
  v17 = *(_DWORD *)(v6 + 324);
  LODWORD(v16) = *(_DWORD *)(v6 + 324) >> 8;
  v76 = (unsigned __int8)a2 >> 5;
  *((_QWORD *)DeviceExtension + 10) = PciFindOrCreateCfgAccessLog(
                                        (unsigned __int16)v16,
                                        v17,
                                        a2 & 0x1F,
                                        (unsigned __int8)a2 >> 5);
  PciProcessVsmProtection(DeviceExtension);
  PciBus_PowerReference(v6, 9);
  v71 = 1;
  IsProxyDevice = VmProxyIsProxyDevice(DeviceExtension, a4, &v69);
  if ( IsProxyDevice < 0 )
  {
    v12 = -72;
    v13 = L"Failed to determine whether this is a proxy device";
    v14 = "Failed to determine whether this is a proxy device";
    goto LABEL_186;
  }
  if ( v69 )
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 214, 0xFFFFFFFFFFFFFFF7uLL);
  else
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 8uLL);
  IsProxyDevice = PciProcessDeviceIdData((__int64)DeviceExtension, (__int64)v79);
  if ( IsProxyDevice < 0 )
  {
    v12 = -54;
    v13 = L"Failed to process device ID data";
    v14 = "Failed to process device ID data";
    goto LABEL_186;
  }
  PciEtwLogDeviceConfigSpaceHeader(v18);
  IsProxyDevice = PciSaveCapabilityPointers((int)DeviceExtension, &BitMapHeader);
  if ( IsProxyDevice < 0 )
  {
    v12 = -47;
    v13 = L"Failed to parse device capabilities";
    v14 = "Failed to parse device capabilities";
    goto LABEL_186;
  }
  if ( PciOnPostPath(DeviceExtension, 0) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x4000000uLL);
  IsProxyDevice = PciGetHackFlagsFromEM((__int64)v75);
  if ( IsProxyDevice < 0 )
  {
    v12 = -27;
    v13 = L"Failed to get device HackFlags";
    v14 = "Failed to get device HackFlags";
    goto LABEL_186;
  }
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, (_DEVICE_OBJECT **)&v78);
  *((_QWORD *)DeviceExtension + 218) |= v78;
  PciMungeHackFlags((__int64)DeviceExtension, v19, v20);
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LODWORD(DeviceObject) = v77;
      *(_DWORD *)Exclusive = *(_DWORD *)(v6 + 324);
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(v6 + 1248),
        4u,
        2u,
        0x15u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        *(_QWORD *)Exclusive,
        DeviceObject,
        v76);
    }
    PciEtwLogWrite(
      0,
      0,
      (int *)DeviceExtension,
      (unsigned __int64)L"Device will be ignored, it will not show up in device tree",
      59);
    IsProxyDevice = 0;
    goto LABEL_193;
  }
  *((_QWORD *)DeviceExtension + 16) = v75;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x100uLL);
  *(_QWORD *)(DeviceExtension + 4) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 212);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 213);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 176), 0x44696350u, 0, 0, 0x20u);
  KeInitializeTimer((PKTIMER)(DeviceExtension + 1424));
  PciGetDriverProxyWrappedEndpoint(&DeferredRoutine, (__int64)PciPowerDownDeviceTimerDpc);
  KeInitializeDpc((PRKDPC)(DeviceExtension + 1488), DeferredRoutine, DeviceExtension);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 272);
  DeviceExtension[2184] = 1;
  PciGetDriverProxyWrappedEndpoint(&v84, (__int64)PciPowerUpDeviceTimerCallback);
  Timer = ExAllocateTimer(v84, DeviceExtension, 4LL);
  *((_QWORD *)DeviceExtension + 174) = Timer;
  if ( !Timer )
  {
    IsProxyDevice = -1073741670;
    v12 = 43;
    RtlStringCbPrintfA(v98, 0x100uLL, "%s", "Failed to allocate timer for power management");
    RtlStringCbPrintfW(v99, 0x200uLL, L"%s", L"Failed to allocate timer for power management");
    goto LABEL_187;
  }
  if ( PciKsrGetValidData((__int64)DeviceExtension, &v80, &v72) )
  {
    v24 = v80;
    v78 = v80;
    if ( *(_BYTE *)(v80 + 26) )
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x100000000000uLL);
    if ( (*(_BYTE *)(v24 + 1000) & 8) != 0 )
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x1000000000000000uLL);
  }
  else
  {
    v78 = 0LL;
  }
  PciApplyInitialHacks(DeviceExtension);
  IsProxyDevice = PciProcessCapabilities(DeviceExtension);
  if ( IsProxyDevice < 0 )
  {
    v12 = 64;
    v13 = L"Failed to process device capabilities";
    v14 = "Failed to process device capabilities";
    goto LABEL_186;
  }
  if ( DeviceExtension[52] == 1 )
  {
    if ( (v25 = *((_QWORD *)DeviceExtension + 18), *(_QWORD *)(v25 + 176))
      && _bittest64((const signed __int64 *)(v25 + 1112), 0x21u)
      || DeviceExtension[65] )
    {
      PciUnconfigureTraditionalBusNumber((__int64)DeviceExtension);
      PciUnconfigureTraditionalMemoryWindows((__int64)DeviceExtension);
    }
  }
  if ( *((_DWORD *)DeviceExtension + 342) == 1 )
  {
    PciBus_PowerReference(v6, 1);
    *((_QWORD *)DeviceExtension + 207) = KeQueryInterruptTimePrecise(&v90);
  }
  PciGetSaveRestoreData(DeviceExtension, (__int64)&v92);
  v26 = v92;
  if ( (v92 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x200000000uLL);
    v26 = v92;
  }
  if ( (v26 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x20000000000uLL);
    v26 = v92;
  }
  if ( (v26 & 7) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x400uLL);
  v27 = DeviceExtension[52];
  if ( v27 == 1 || v27 == 2 )
  {
    PciReadDeviceConfig((__int64)DeviceExtension, &v70, 0x18u, 1u);
    v28 = PciAreBusNumbersConfigured(*((_QWORD *)DeviceExtension + 18), v70, v93, HIBYTE(v93));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[64] && (v92 & 0x8000000000000LL) == 0 || !v28 )
    {
      v93 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 680) = v93;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 2uLL);
    }
  }
  if ( (unsigned __int8)PciIsExtendedConfigAvailable(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x10000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 214, 0xFFFFFFFFFFFEFFFFuLL);
  if ( DeviceExtension[45] == 1 && DeviceExtension[46] == 1 && (DeviceExtension[47] & 5) != 5 )
  {
    DeviceExtension[53] = 0;
    *((_DWORD *)DeviceExtension + 294) = 0;
  }
  else
  {
    PciReadDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)DeviceExtension + 53, 0x3Du, 1u);
    *((_DWORD *)DeviceExtension + 294) = 0;
    if ( DeviceExtension[53] )
    {
      v29 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 176LL);
      if ( !v29 || *(_BYTE *)(v29 + 12) != 2 )
      {
        HalReportedInterruptLine = PciGetHalReportedInterruptLine(DeviceExtension);
        if ( (unsigned __int8)(HalReportedInterruptLine - 1) <= 0xFDu )
        {
          *((_DWORD *)DeviceExtension + 294) = 1;
          DeviceExtension[1180] = HalReportedInterruptLine;
        }
      }
    }
  }
  v69 = 1;
  IsProxyDevice = PciProcessInitialConfig(DeviceExtension, v79, &v92, &v69);
  if ( IsProxyDevice < 0 )
  {
    v12 = -46;
    v13 = L"Failed to process device initial configurations";
    v14 = "Failed to process device initial configurations";
    goto LABEL_186;
  }
  v80 = *((_QWORD *)DeviceExtension + 29);
  if ( DeviceExtension[64] )
  {
    if ( (*(_BYTE *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 0x10) == 0
      && (PciSystemWideHackFlags & 0x80u) == 0LL
      && ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x10) == 0 )
    {
      if ( (int)ExpressInitializeNewCompatibilityPort(DeviceExtension, &BitMapHeader) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_DDDDD(
            *(_QWORD *)(v6 + 1248),
            3u,
            2u,
            0x17u,
            (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
        goto LABEL_94;
      }
      v31 = 0;
LABEL_80:
      PciEtwLogDeviceExpressCapability((__int64)DeviceExtension, v31);
      goto LABEL_94;
    }
    if ( (int)ExpressProcessNewPort((__int64)DeviceExtension, v78) >= 0 )
    {
      v31 = 1;
      goto LABEL_80;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(v6 + 1248),
        3u,
        2u,
        0x16u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
    }
    DeviceExtension[64] = 0;
  }
  else if ( KeGetCurrentPrcb()->CpuVendor == 2
         && ((*(_BYTE *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 0x10) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x10) != 0)
         && !*(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 176LL)
         && !DeviceExtension[52]
         && DeviceExtension[45] == 3 )
  {
    DeviceExtension[2200] = 1;
    *((_DWORD *)DeviceExtension + 551) = 1;
  }
LABEL_94:
  v32 = *((_QWORD *)DeviceExtension + 218);
  if ( (v32 & 0x4000000000000000LL) != 0
    && DeviceExtension[52] == 1
    && ((v33 = (_DWORD *)*((_QWORD *)DeviceExtension + 27)) != 0LL && *v33 == 5
     || (v34 = (_DWORD *)*((_QWORD *)DeviceExtension + 26)) != 0LL && *v34 == 5) )
  {
    if ( _bittest64((const signed __int64 *)(*((_QWORD *)DeviceExtension + 18) + 1112LL), 0x2Cu) )
      *((_QWORD *)DeviceExtension + 218) = v32 | 0x40000000;
  }
  PciCfgGetRawConfigSpaceRangesToCapture(DeviceExtension, &BitMapHeader);
  IsProxyDevice = PciCfgInitializeRecord(DeviceExtension, &BitMapHeader);
  if ( IsProxyDevice < 0 )
  {
    v12 = 101;
    v13 = L"Failed to process device config space access records";
    v14 = "Failed to process device config space access records";
    goto LABEL_186;
  }
  v35 = (_DWORD *)*((_QWORD *)DeviceExtension + 27);
  if ( v35 && *v35 == 6 || (v36 = (_DWORD *)*((_QWORD *)DeviceExtension + 26)) != 0LL && *v36 == 6 )
  {
    v37 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 1124LL);
  }
  else
  {
    v38 = *((_QWORD *)DeviceExtension + 18);
    if ( *(_QWORD *)(v38 + 176) )
      v37 = *(_DWORD *)(v38 + 1124) + 1;
    else
      v37 = 0;
  }
  *((_DWORD *)DeviceExtension + 422) = v37;
  if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 )
    PciApplyHPP((__int64)DeviceExtension);
  if ( DeviceExtension[55] )
  {
    HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
    if ( PciKsrBoot
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_DDDDDL(
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 1248LL),
        *((unsigned __int16 *)DeviceExtension + 21),
        (unsigned __int8)*((_DWORD *)DeviceExtension + 9) >> 5,
        0x18u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
    }
    if ( HardwarePowerState != 1 )
    {
      IsProxyDevice = PciSetHardwarePowerStatePassive(DeviceExtension, 1LL);
      if ( IsProxyDevice < 0 )
      {
        v12 = -101;
        v13 = L"Failed to transition device to D0";
        v14 = "Failed to transition device to D0";
        goto LABEL_186;
      }
      if ( !DeviceExtension[52]
        && *((_WORD *)DeviceExtension + 20) == 0x8086
        && DeviceExtension[45] == 12
        && DeviceExtension[46] == 3
        && DeviceExtension[47] == 48 )
      {
        PciReadDeviceConfig((__int64)DeviceExtension, v73, 4u, 2u);
        v74 = *(_WORD *)v73 | 4;
        PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)&v74, 4u, 2u);
        PciWriteDeviceConfig((__int64)DeviceExtension, v73, 4u, 2u);
      }
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  v40 = (unsigned int)v72;
  if ( (DeviceExtension[1744] & 0x10) == 0 )
  {
    if ( !v78
      || (unsigned int)v72 <= 1
      || !_bittest64((const signed __int64 *)DeviceExtension + 214, 0x2Cu)
      && (v41 = *((_QWORD *)DeviceExtension + 27)) != 0
      && *(_WORD *)(v41 + 400)
      && (unsigned int)v72 < 3 )
    {
      PciGetDriverProxyWrappedEndpoint(&v85, (__int64)PciProbeForRequirements);
      IsProxyDevice = PciDeviceCallCritical((__int64)DeviceExtension, v85, 0LL);
      if ( IsProxyDevice < 0 )
      {
        v12 = -40;
        v13 = L"Failed to probe device MMIO resource requirements";
        v14 = "Failed to probe device MMIO resource requirements";
        goto LABEL_186;
      }
    }
    else
    {
      v42 = 3LL;
      v43 = DeviceExtension + 760;
      v44 = (_IRP **)(v78 + 32);
      do
      {
        *v43 = *(_OWORD *)v44;
        v43[1] = *((_OWORD *)v44 + 1);
        v43[2] = *((_OWORD *)v44 + 2);
        v43[3] = *((_OWORD *)v44 + 3);
        v43[4] = *((_OWORD *)v44 + 4);
        v43[5] = *((_OWORD *)v44 + 5);
        v43[6] = *((_OWORD *)v44 + 6);
        v43 += 8;
        v45 = *((_OWORD *)v44 + 7);
        v44 += 16;
        *(v43 - 1) = v45;
        --v42;
      }
      while ( v42 );
      *v43 = *(_OWORD *)v44;
      v43[1] = *((_OWORD *)v44 + 1);
    }
    IsProxyDevice = PciGetInterruptRequirement((__int64)DeviceExtension, (__int64)(DeviceExtension + 1280));
    if ( IsProxyDevice < 0 )
    {
      v12 = -33;
      v13 = L"Failed to get device interrupt requirements";
      v14 = "Failed to get device interrupt requirements";
      goto LABEL_186;
    }
  }
  if ( DeviceExtension[63] && _bittest64((const signed __int64 *)DeviceExtension + 218, 0x29u) )
    PciProgramHtMsiMapCapability((__int64)DeviceExtension);
  if ( !_bittest64((const signed __int64 *)DeviceExtension + 214, 0x2Cu) || DeviceExtension[52] )
  {
    if ( DeviceExtension[61] )
      PciMaskMsiXInterrupt((__int64)DeviceExtension);
    if ( DeviceExtension[60] )
      PciMaskMsiInterrupt((__int64)DeviceExtension);
  }
  if ( HardwarePowerState != 1 )
  {
    IsProxyDevice = PciSetHardwarePowerStatePassive(DeviceExtension, HardwarePowerState);
    if ( IsProxyDevice < 0 )
    {
      v12 = 33;
      v13 = L"Failed to restore device initial power state";
      v14 = "Failed to restore device initial power state";
      goto LABEL_186;
    }
  }
  if ( v78 && v40 > 1 )
  {
    v46 = 2LL;
    v47 = DeviceExtension + 240;
    v48 = (_OWORD *)(v78 + 448);
    v49 = 128LL;
    do
    {
      *v47 = *v48;
      v47[1] = v48[1];
      v47[2] = v48[2];
      v47[3] = v48[3];
      v47[4] = v48[4];
      v47[5] = v48[5];
      v47[6] = v48[6];
      v47 += 8;
      v50 = v48[7];
      v48 += 8;
      *(v47 - 1) = v50;
      --v46;
    }
    while ( v46 );
    *(_DWORD *)v47 = *(_DWORD *)v48;
  }
  else
  {
    (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 219) + 8LL))(
      DeviceExtension,
      DeviceExtension + 240);
  }
  if ( (unsigned __int8)PciDeviceHasBootConfiguration(DeviceExtension, v46, v49) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x800000000000uLL);
  v52 = (__int64)v79;
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v80 )
  {
    if ( *((_QWORD *)DeviceExtension + 29) )
    {
      v53 = *v79;
      HIDWORD(Data) = *((_DWORD *)v79 + 2);
      LOWORD(v95) = *((_WORD *)v79 + 6);
      *(_QWORD *)((char *)&Data + 4) = v53;
      *((_QWORD *)&v95 + 1) = *((_QWORD *)DeviceExtension + 29);
      IsProxyDevice = PciSaveSlotInformation((int)DeviceExtension, (int)L"SlotPersistentInfo", 38, 0, 0x20u, &Data);
      if ( IsProxyDevice < 0 )
      {
        v12 = 78;
        v13 = L"Failed to persist device data in registry";
        v14 = "Failed to persist device data in registry";
        goto LABEL_186;
      }
    }
  }
  if ( v69 )
  {
    *(_QWORD *)((char *)&v96[1] + 6) = *((_QWORD *)DeviceExtension + 169);
    v54 = *(_QWORD *)v52;
    HIWORD(v96[2]) = *((_WORD *)DeviceExtension + 680);
    LODWORD(v96[1]) = *(_DWORD *)(v52 + 8);
    WORD2(v96[1]) = *(_WORD *)(v52 + 12);
    v96[0] = v54;
    if ( (*((_DWORD *)DeviceExtension + 436) & 0x800LL) != 0 )
    {
      memset(&v96[3], 0, 0x104uLL);
    }
    else
    {
      v55 = 2LL;
      v56 = DeviceExtension + 240;
      v57 = &v96[3];
      do
      {
        *v57 = *v56;
        v57[1] = v56[1];
        v57[2] = v56[2];
        v57[3] = v56[3];
        v57[4] = v56[4];
        v57[5] = v56[5];
        v57[6] = v56[6];
        v57 += 8;
        v58 = v56[7];
        v56 += 8;
        *(v57 - 1) = v58;
        --v55;
      }
      while ( v55 );
      *(_DWORD *)v57 = *(_DWORD *)v56;
    }
    HIDWORD(v96[35]) = 0;
    v59 = DeviceExtension[52];
    if ( v59 == 1 || v59 == 2 )
    {
      IsProxyDevice = PciDeviceRequirementsToBridgeRequirements(DeviceExtension, DeviceExtension + 760, v97);
      if ( IsProxyDevice < 0 )
      {
        v12 = 113;
        v13 = L"Failed to probe bridge requirements";
        v14 = "Failed to probe bridge requirements";
        goto LABEL_186;
      }
      v60 = HIDWORD(v96[35]);
      if ( v97[64] )
      {
        v60 = HIDWORD(v96[35]) | 1;
        HIDWORD(v96[35]) |= 1u;
      }
      if ( v97[0] )
      {
        v60 |= 2u;
        HIDWORD(v96[35]) = v60;
      }
      if ( v97[32] )
        HIDWORD(v96[35]) = v60 | 4;
    }
    LOBYTE(v51) = 1;
    IsProxyDevice = PciSaveSlotInformation((int)DeviceExtension, (int)L"BiosConfig", 22, v51, 0x120u, v96);
    if ( IsProxyDevice < 0 )
    {
      v12 = -126;
      v13 = L"Failed to save device configurations in registry";
      v14 = "Failed to save device configurations in registry";
LABEL_186:
      v72 = v13;
      RtlStringCbPrintfA(v98, 0x100uLL, "%s", v14);
      RtlStringCbPrintfW(v99, 0x200uLL, L"%s", v72);
      v6 = v86;
      if ( IsProxyDevice < 0 )
      {
LABEL_187:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_DDDDds(
            *(_QWORD *)(v6 + 1248),
            (__int64)v98,
            v22,
            v23,
            DeviceCharacteristics[0],
            *(_DWORD *)(v6 + 324),
            a2 & 0x1F,
            (unsigned __int8)a2 >> 5,
            IsProxyDevice,
            v12,
            v98);
        }
        if ( DeviceExtension )
        {
          DeviceCharacteristics[0] = IsProxyDevice;
          PciEtwLogWriteEx(
            2,
            0,
            (int *)DeviceExtension,
            (const wchar_t *)L"Device enumeration failed with status 0x%x: %ws",
            *(_QWORD *)DeviceCharacteristics,
            v99);
LABEL_194:
          v61 = (char *)*((_QWORD *)DeviceExtension + 27);
          if ( v61 )
            ExpressDestroyPort(v61);
          v62 = (_QWORD *)*((_QWORD *)DeviceExtension + 26);
          if ( v62 )
            ExpressDestroyCompatibilityPort(v62);
          if ( v71 )
            PciBus_PowerDereference((volatile signed __int32 *)v6, 9);
          v63 = *((_QWORD *)DeviceExtension + 174);
          if ( v63 )
            ExDeleteTimer(v63, 0LL, 0LL, 0LL);
          if ( *((_QWORD *)DeviceExtension + 9) )
            PciCfgDestroyRecord((__int64)DeviceExtension);
          goto LABEL_204;
        }
        LODWORD(v68) = IsProxyDevice;
        LODWORD(DeviceObject) = (unsigned __int8)a2 >> 5;
        *(_DWORD *)Exclusive = a2 & 0x1F;
        DeviceCharacteristics[0] = *(_DWORD *)(v6 + 324);
        PciEtwLogWriteEx(
          2,
          0,
          0LL,
          (const wchar_t *)L"Device 0x%x.0x%x.0x%x enumeration failed with status 0x%x: %ws",
          *(_QWORD *)DeviceCharacteristics,
          *(_QWORD *)Exclusive,
          DeviceObject,
          v68,
          v99);
LABEL_204:
        if ( v75 )
          IoDeleteDevice(v75);
        if ( IoWorkItem )
          IoFreeWorkItem(IoWorkItem);
        if ( WorkItem )
          IoFreeWorkItem(WorkItem);
        ExFreePoolWithTag(P, 0x42696350u);
        *v88 = 0LL;
        return (unsigned int)IsProxyDevice;
      }
LABEL_193:
      if ( DeviceExtension )
        goto LABEL_194;
      goto LABEL_204;
    }
  }
  v64 = DeviceExtension[45];
  if ( v64 )
  {
    if ( v64 != 3 || DeviceExtension[46] )
      goto LABEL_217;
    goto LABEL_216;
  }
  if ( DeviceExtension[46] == 1 )
LABEL_216:
    PciRegisterVideoAdapterBus((__int64)DeviceExtension);
LABEL_217:
  if ( PciIsThunderboltDevice((__int64)DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x10000000000uLL);
  if ( _bittest64((const signed __int64 *)(v6 + 1112), 0x2Bu) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x400000000000000uLL);
  *((_DWORD *)DeviceExtension + 433) ^= (*(_DWORD *)(v6 + 1128) ^ *((_DWORD *)DeviceExtension + 433)) & 1;
  PciD3ColdAuxPowerAndTimingDeviceInfoInit((__int64)DeviceExtension);
  PciBus_PowerReference(v6, 0);
  PciBus_PowerReference(v6, 4);
  v75->Flags &= ~0x80u;
  PciDebugDevicePowerCallbackRegister((__int64)DeviceExtension);
  *v88 = DeviceExtension;
  PciBus_PowerDereference((volatile signed __int32 *)v6, 9);
  ExFreePoolWithTag(P, 0x42696350u);
  PciEtwLogStateInit((int *)DeviceExtension);
  return 0LL;
}

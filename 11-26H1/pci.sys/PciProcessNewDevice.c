/*
 * XREFs of PciProcessNewDevice
 * Callers:
 *     PciScanBus
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExpressDestroyCompatibilityPort
 *     ExpressDestroyPort
 *     ExpressInitializeNewCompatibilityPort
 *     ExpressProcessNewPort
 *     memset
 *     PciApplyHPP
 *     PciApplyHPX
 *     PciApplyInitialHacks
 *     PciAreBusNumbersConfigured
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciCfgDestroyRecord
 *     PciCfgGetRawConfigSpaceRangesToCapture
 *     PciCfgInitializeRecord
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit
 *     PciDebugDevicePowerCallbackRegister
 *     PciDeviceCallCritical
 *     PciDeviceHasBootConfiguration
 *     PciDeviceRequirementsToBridgeRequirements
 *     PciDoNotEnumerate
 *     PciEtwLogDeviceConfigSpaceHeader
 *     PciEtwLogDeviceExpressCapability
 *     PciEtwLogStateInit
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciFindOrCreateCfgAccessLog
 *     PciGetDriverProxyWrappedEndpoint
 *     PciGetHackFlagsFromEM
 *     PciGetHackFlagsFromRegistry
 *     PciGetHalReportedInterruptLine
 *     PciGetHardwarePowerState
 *     PciGetInterruptRequirement
 *     PciGetSaveRestoreData
 *     PciIsExtendedConfigAvailable
 *     PciIsThunderboltDevice
 *     PciKsrGetValidData
 *     PciMaskMsiInterrupt
 *     PciMaskMsiXInterrupt
 *     PciMungeHackFlags
 *     PciOnPostPath
 *     PciProcessCapabilities
 *     PciProcessDeviceIdData
 *     PciProcessInitialConfig
 *     PciProcessVsmProtection
 *     PciProgramHtMsiMapCapability
 *     PciReadDeviceConfig
 *     PciRegisterVideoAdapterBus
 *     PciSaveCapabilityPointers
 *     PciSaveSlotInformation
 *     PciSetHardwarePowerStatePassive
 *     PciUnconfigureTraditionalBusNumber
 *     PciUnconfigureTraditionalMemoryWindows
 *     PciWriteDeviceConfig
 *     RtlStringCbPrintfA
 *     RtlStringCbPrintfW
 *     VmProxyIsProxyDevice
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDDDL
 *     WPP_RECORDER_SF_DDDDds
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int64 *a3, unsigned __int16 **a4, char **a5)
{
  __int64 v6; // r13
  PVOID Pool2; // rax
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
  PEX_TIMER Timer; // rax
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
  int HardwarePowerState; // edi
  unsigned int v40; // r15d
  __int64 v41; // rax
  __int64 v42; // rdx
  _OWORD *v43; // rax
  _OWORD *v44; // rcx
  __int128 v45; // xmm1
  __int64 v46; // rdx
  _OWORD *v47; // rcx
  _OWORD *v48; // rax
  __int128 v49; // xmm1
  __int64 *v50; // rdi
  __int64 v51; // xmm0_8
  __int64 v52; // xmm0_8
  __int64 v53; // rdx
  _OWORD *v54; // rax
  _OWORD *v55; // rcx
  __int128 v56; // xmm1
  char v57; // al
  int v58; // eax
  char *v59; // rcx
  _QWORD *v60; // rcx
  _EX_TIMER *v61; // rcx
  char v62; // al
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-D8h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-D0h]
  __int64 v66; // [rsp+38h] [rbp-C8h]
  char v67; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v68; // [rsp+61h] [rbp-9Fh] BYREF
  char v69; // [rsp+62h] [rbp-9Eh]
  const wchar_t *v70; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 v71[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v72; // [rsp+74h] [rbp-8Ch] BYREF
  PDEVICE_OBJECT v73; // [rsp+78h] [rbp-88h] BYREF
  char v74[4]; // [rsp+80h] [rbp-80h]
  char v75[4]; // [rsp+84h] [rbp-7Ch]
  __int64 v76; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v77; // [rsp+90h] [rbp-70h]
  __int64 v78; // [rsp+98h] [rbp-68h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-60h] BYREF
  PIO_WORKITEM IoWorkItem; // [rsp+B0h] [rbp-50h]
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+B8h] [rbp-48h] BYREF
  PEXT_CALLBACK Callback; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int (__fastcall *v83)(ULONG_PTR, ULONG_PTR); // [rsp+C8h] [rbp-38h] BYREF
  __int64 v84; // [rsp+D0h] [rbp-30h]
  PIO_WORKITEM WorkItem; // [rsp+D8h] [rbp-28h]
  char **v86; // [rsp+E0h] [rbp-20h]
  PVOID P; // [rsp+E8h] [rbp-18h]
  unsigned __int64 QpcTimeStamp; // [rsp+F0h] [rbp-10h] BYREF
  UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v90; // [rsp+108h] [rbp+8h] BYREF
  __int16 v91; // [rsp+110h] [rbp+10h]
  __int128 Data; // [rsp+118h] [rbp+18h] BYREF
  __int128 v93; // [rsp+128h] [rbp+28h]
  _QWORD v94[36]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v95[160]; // [rsp+260h] [rbp+160h] BYREF
  char v96[256]; // [rsp+300h] [rbp+200h] BYREF
  wchar_t v97[256]; // [rsp+400h] [rbp+300h] BYREF
  wchar_t pszDest[32]; // [rsp+600h] [rbp+500h] BYREF

  v86 = a5;
  v6 = a1;
  v77 = a3;
  v84 = a1;
  memset(v95, 0, 0x99uLL);
  Callback = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  *(_WORD *)v71 = 0;
  v72 = 0;
  v83 = 0LL;
  DeferredRoutine = 0LL;
  memset(v94, 0, sizeof(v94));
  LODWORD(v70) = 0;
  v76 = 0LL;
  v90 = 0LL;
  v91 = 0;
  v73 = 0LL;
  v68 = 0;
  QpcTimeStamp = 0LL;
  Data = 0LL;
  v96[0] = 0;
  v93 = 0LL;
  DestinationString = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'BicP');
  P = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  RtlInitializeBitMap(&BitMapHeader, (PULONG)Pool2, 0x1000u);
  RtlSetAllBits(&BitMapHeader);
  v67 = 0;
  v69 = 0;
  DeviceExtension = 0LL;
  v78 = 0LL;
  IoWorkItem = 0LL;
  WorkItem = 0LL;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, pszDest);
  IsProxyDevice = IoCreateDevice(
                    *(PDRIVER_OBJECT *)(*(_QWORD *)(v6 + 296) + 8LL),
                    0x958u,
                    &DestinationString,
                    FILE_DEVICE_UNKNOWN,
                    0,
                    0,
                    &v73);
  if ( IsProxyDevice < 0 )
  {
    v12 = 109;
    v13 = L"Failed to create device object";
    v14 = "Failed to create device object";
    goto LABEL_186;
  }
  IoWorkItem = IoAllocateWorkItem(v73);
  if ( !IoWorkItem )
  {
    v12 = 115;
    v13 = L"Failed to allocate start work item";
    v14 = "Failed to allocate start work item";
    goto LABEL_186;
  }
  WorkItem = IoAllocateWorkItem(v73);
  v15 = WorkItem;
  if ( !WorkItem )
  {
    v12 = 121;
    v13 = L"Failed to allocate D3Cold work item";
    v14 = "Failed to allocate D3Cold work item";
    goto LABEL_186;
  }
  *(_DWORD *)v75 = a2 & 0x1F;
  DeviceExtension = (char *)v73->DeviceExtension;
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
  *(_DWORD *)v74 = (unsigned __int8)a2 >> 5;
  *((_QWORD *)DeviceExtension + 10) = PciFindOrCreateCfgAccessLog(
                                        (unsigned __int16)v16,
                                        v17,
                                        a2 & 0x1F,
                                        (unsigned __int8)a2 >> 5);
  PciProcessVsmProtection((__int64)DeviceExtension);
  PciBus_PowerReference(v6, 9);
  v69 = 1;
  IsProxyDevice = VmProxyIsProxyDevice((__int64)DeviceExtension, a4, &v67, (const wchar_t **)DeviceExtension + 292);
  if ( IsProxyDevice < 0 )
  {
    v12 = -72;
    v13 = L"Failed to determine whether this is a proxy device";
    v14 = "Failed to determine whether this is a proxy device";
    goto LABEL_186;
  }
  if ( v67 )
  {
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 214, 0xFFFFFFFFFFFFFFF7uLL);
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 8uLL);
  }
  IsProxyDevice = PciProcessDeviceIdData((__int64)DeviceExtension, (__int64)v77);
  if ( IsProxyDevice < 0 )
  {
    v12 = -54;
    v13 = L"Failed to process device ID data";
    v14 = "Failed to process device ID data";
    goto LABEL_186;
  }
  PciEtwLogDeviceConfigSpaceHeader(v18);
  IsProxyDevice = PciSaveCapabilityPointers((__int64)DeviceExtension, &BitMapHeader);
  if ( IsProxyDevice < 0 )
  {
    v12 = -47;
    v13 = L"Failed to parse device capabilities";
    v14 = "Failed to parse device capabilities";
    goto LABEL_186;
  }
  if ( PciOnPostPath(DeviceExtension, 0) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x4000000uLL);
  }
  IsProxyDevice = PciGetHackFlagsFromEM((__int64)v73);
  if ( IsProxyDevice < 0 )
  {
    v12 = -27;
    v13 = L"Failed to get device HackFlags";
    v14 = "Failed to get device HackFlags";
    goto LABEL_186;
  }
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v76);
  *((_QWORD *)DeviceExtension + 218) |= v76;
  PciMungeHackFlags((__int64)DeviceExtension, v19, v20);
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      LODWORD(DeviceObject) = *(_DWORD *)v75;
      *(_DWORD *)Exclusive = *(_DWORD *)(v6 + 324);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v6 + 1248),
        4u,
        2u,
        0x15u,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        *(_QWORD *)Exclusive,
        DeviceObject,
        *(_DWORD *)v74);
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
  *((_QWORD *)DeviceExtension + 16) = v73;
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
  PciGetDriverProxyWrappedEndpoint(&Callback, (__int64)PciPowerUpDeviceTimerCallback);
  Timer = ExAllocateTimer(Callback, DeviceExtension, 4u);
  *((_QWORD *)DeviceExtension + 174) = Timer;
  if ( !Timer )
  {
    IsProxyDevice = -1073741670;
    v12 = 43;
    RtlStringCbPrintfA(v96, 0x100uLL, "%s", "Failed to allocate timer for power management");
    RtlStringCbPrintfW(v97, 0x200uLL, L"%s", L"Failed to allocate timer for power management");
    goto LABEL_187;
  }
  if ( PciKsrGetValidData((__int64)DeviceExtension, &v78, &v70) )
  {
    v24 = v78;
    v76 = v78;
    if ( *(_BYTE *)(v78 + 26) )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x100000000000uLL);
    }
    if ( (*(_BYTE *)(v24 + 1000) & 8) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x1000000000000000uLL);
    }
  }
  else
  {
    v76 = 0LL;
  }
  PciApplyInitialHacks((__int64)DeviceExtension);
  IsProxyDevice = PciProcessCapabilities((__int64)DeviceExtension);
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
    *((_QWORD *)DeviceExtension + 207) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  }
  PciGetSaveRestoreData(DeviceExtension, (unsigned __int8 *)&v90);
  v26 = v90;
  if ( (v90 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x200000000uLL);
    v26 = v90;
  }
  if ( (v26 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x20000000000uLL);
    v26 = v90;
  }
  if ( (v26 & 7) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x400uLL);
  }
  v27 = DeviceExtension[52];
  if ( v27 == 1 || v27 == 2 )
  {
    PciReadDeviceConfig((__int64)DeviceExtension, &v68, 0x18u, 1u);
    v28 = PciAreBusNumbersConfigured(*((_QWORD *)DeviceExtension + 18), v68, v91, HIBYTE(v91));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[64] && (v90 & 0x8000000000000LL) == 0 || !v28 )
    {
      v91 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 680) = v91;
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 2uLL);
    }
  }
  if ( PciIsExtendedConfigAvailable((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x10000uLL);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 214, 0xFFFFFFFFFFFEFFFFuLL);
  }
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
        HalReportedInterruptLine = PciGetHalReportedInterruptLine((__int64)DeviceExtension);
        if ( (unsigned __int8)(HalReportedInterruptLine - 1) <= 0xFDu )
        {
          *((_DWORD *)DeviceExtension + 294) = 1;
          DeviceExtension[1180] = HalReportedInterruptLine;
        }
      }
    }
  }
  v67 = 1;
  IsProxyDevice = PciProcessInitialConfig((__int64)DeviceExtension, v77, &v90, &v67);
  if ( IsProxyDevice < 0 )
  {
    v12 = -46;
    v13 = L"Failed to process device initial configurations";
    v14 = "Failed to process device initial configurations";
    goto LABEL_186;
  }
  v78 = *((_QWORD *)DeviceExtension + 29);
  if ( DeviceExtension[64] )
  {
    if ( (*(_BYTE *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 0x10) == 0
      && (PciSystemWideHackFlags & 0x80u) == 0LL
      && (TestOscOverride[0] & 0x10) == 0 )
    {
      if ( (int)ExpressInitializeNewCompatibilityPort((__int64)DeviceExtension, &BitMapHeader) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDDDD(
            *(PVOID *)(v6 + 1248),
            3u,
            2u,
            0x17u,
            (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
            *(_DWORD *)(v6 + 324));
        }
        goto LABEL_94;
      }
      v31 = 0;
LABEL_80:
      PciEtwLogDeviceExpressCapability((__int64)DeviceExtension, v31);
      goto LABEL_94;
    }
    if ( (int)ExpressProcessNewPort((__int64)DeviceExtension, v76, &BitMapHeader) >= 0 )
    {
      v31 = 1;
      goto LABEL_80;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(v6 + 1248),
        3u,
        2u,
        0x16u,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        *(_DWORD *)(v6 + 324));
    }
    DeviceExtension[64] = 0;
  }
  else if ( KeGetCurrentPrcb()->CpuVendor == 2
         && ((*(_BYTE *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 0x10) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || (TestOscOverride[0] & 0x10) != 0)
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
    {
      *((_QWORD *)DeviceExtension + 218) = v32 | 0x40000000;
    }
  }
  PciCfgGetRawConfigSpaceRangesToCapture((__int64)DeviceExtension, &BitMapHeader);
  IsProxyDevice = PciCfgInitializeRecord((__int64)DeviceExtension, &BitMapHeader);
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
    {
      v37 = *(_DWORD *)(v38 + 1124) + 1;
    }
    else
    {
      v37 = 0;
    }
  }
  *((_DWORD *)DeviceExtension + 422) = v37;
  if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 )
  {
    PciApplyHPP((__int64)DeviceExtension);
  }
  if ( DeviceExtension[55] )
  {
    HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
    if ( PciKsrBoot && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDDDL(
        *(PVOID *)(*((_QWORD *)DeviceExtension + 18) + 1248LL),
        *((unsigned __int16 *)DeviceExtension + 21),
        (unsigned __int8)*((_DWORD *)DeviceExtension + 9) >> 5,
        0x18u,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        *((_DWORD *)DeviceExtension + 8),
        *((_DWORD *)DeviceExtension + 9) & 0x1F);
    }
    if ( HardwarePowerState != 1 )
    {
      IsProxyDevice = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1);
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
        PciReadDeviceConfig((__int64)DeviceExtension, v71, 4u, 2u);
        v72 = *(_WORD *)v71 | 4;
        PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)&v72, 4u, 2u);
        PciWriteDeviceConfig((__int64)DeviceExtension, v71, 4u, 2u);
      }
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  v40 = (unsigned int)v70;
  if ( (DeviceExtension[1744] & 0x10) == 0 )
  {
    if ( !v76
      || (unsigned int)v70 <= 1
      || !_bittest64((const signed __int64 *)DeviceExtension + 214, 0x2Cu)
      && (v41 = *((_QWORD *)DeviceExtension + 27)) != 0
      && *(_WORD *)(v41 + 400)
      && (unsigned int)v70 < 3 )
    {
      PciGetDriverProxyWrappedEndpoint(&v83, (__int64)PciProbeForRequirements);
      IsProxyDevice = PciDeviceCallCritical((ULONG_PTR)DeviceExtension, v83, 0LL);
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
      v44 = (_OWORD *)(v76 + 32);
      do
      {
        *v43 = *v44;
        v43[1] = v44[1];
        v43[2] = v44[2];
        v43[3] = v44[3];
        v43[4] = v44[4];
        v43[5] = v44[5];
        v43[6] = v44[6];
        v43 += 8;
        v45 = v44[7];
        v44 += 8;
        *(v43 - 1) = v45;
        --v42;
      }
      while ( v42 );
      *v43 = *v44;
      v43[1] = v44[1];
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
  {
    PciProgramHtMsiMapCapability((__int64)DeviceExtension);
  }
  if ( !_bittest64((const signed __int64 *)DeviceExtension + 214, 0x2Cu) || DeviceExtension[52] )
  {
    if ( DeviceExtension[61] )
    {
      PciMaskMsiXInterrupt((__int64)DeviceExtension);
    }
    if ( DeviceExtension[60] )
    {
      PciMaskMsiInterrupt((__int64)DeviceExtension);
    }
  }
  if ( HardwarePowerState != 1 )
  {
    IsProxyDevice = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, HardwarePowerState);
    if ( IsProxyDevice < 0 )
    {
      v12 = 33;
      v13 = L"Failed to restore device initial power state";
      v14 = "Failed to restore device initial power state";
      goto LABEL_186;
    }
  }
  if ( v76 && v40 > 1 )
  {
    v46 = 2LL;
    v47 = DeviceExtension + 240;
    v48 = (_OWORD *)(v76 + 448);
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
      v49 = v48[7];
      v48 += 8;
      *(v47 - 1) = v49;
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
  if ( PciDeviceHasBootConfiguration((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x800000000000uLL);
  }
  v50 = v77;
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v78 )
  {
    if ( *((_QWORD *)DeviceExtension + 29) )
    {
      v51 = *v77;
      HIDWORD(Data) = *((_DWORD *)v77 + 2);
      LOWORD(v93) = *((_WORD *)v77 + 6);
      *(_QWORD *)((char *)&Data + 4) = v51;
      *((_QWORD *)&v93 + 1) = *((_QWORD *)DeviceExtension + 29);
      IsProxyDevice = PciSaveSlotInformation(
                        (__int64)DeviceExtension,
                        (wchar_t *)L"SlotPersistentInfo",
                        0x26u,
                        0,
                        0x20u,
                        &Data);
      if ( IsProxyDevice < 0 )
      {
        v12 = 78;
        v13 = L"Failed to persist device data in registry";
        v14 = "Failed to persist device data in registry";
        goto LABEL_186;
      }
    }
  }
  if ( v67 )
  {
    *(_QWORD *)((char *)&v94[1] + 6) = *((_QWORD *)DeviceExtension + 169);
    v52 = *v50;
    HIWORD(v94[2]) = *((_WORD *)DeviceExtension + 680);
    LODWORD(v94[1]) = *((_DWORD *)v50 + 2);
    WORD2(v94[1]) = *((_WORD *)v50 + 6);
    v94[0] = v52;
    if ( (*((_DWORD *)DeviceExtension + 436) & 0x800LL) != 0 )
    {
      memset(&v94[3], 0, 0x104uLL);
    }
    else
    {
      v53 = 2LL;
      v54 = DeviceExtension + 240;
      v55 = &v94[3];
      do
      {
        *v55 = *v54;
        v55[1] = v54[1];
        v55[2] = v54[2];
        v55[3] = v54[3];
        v55[4] = v54[4];
        v55[5] = v54[5];
        v55[6] = v54[6];
        v55 += 8;
        v56 = v54[7];
        v54 += 8;
        *(v55 - 1) = v56;
        --v53;
      }
      while ( v53 );
      *(_DWORD *)v55 = *(_DWORD *)v54;
    }
    HIDWORD(v94[35]) = 0;
    v57 = DeviceExtension[52];
    if ( v57 == 1 || v57 == 2 )
    {
      IsProxyDevice = PciDeviceRequirementsToBridgeRequirements(
                        (__int64)DeviceExtension,
                        (_IO_RESOURCE_DESCRIPTOR *)(DeviceExtension + 760),
                        (__int64)v95);
      if ( IsProxyDevice < 0 )
      {
        v12 = 113;
        v13 = L"Failed to probe bridge requirements";
        v14 = "Failed to probe bridge requirements";
        goto LABEL_186;
      }
      v58 = HIDWORD(v94[35]);
      if ( v95[64] )
      {
        v58 = HIDWORD(v94[35]) | 1;
        HIDWORD(v94[35]) |= 1u;
      }
      if ( v95[0] )
      {
        v58 |= 2u;
        HIDWORD(v94[35]) = v58;
      }
      if ( v95[32] )
      {
        HIDWORD(v94[35]) = v58 | 4;
      }
    }
    IsProxyDevice = PciSaveSlotInformation((__int64)DeviceExtension, (wchar_t *)L"BiosConfig", 0x16u, 1, 0x120u, v94);
    if ( IsProxyDevice < 0 )
    {
      v12 = -126;
      v13 = L"Failed to save device configurations in registry";
      v14 = "Failed to save device configurations in registry";
LABEL_186:
      v70 = v13;
      RtlStringCbPrintfA(v96, 0x100uLL, "%s", v14);
      RtlStringCbPrintfW(v97, 0x200uLL, L"%s", v70);
      v6 = v84;
      if ( IsProxyDevice < 0 )
      {
LABEL_187:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDDDds(
            *(PVOID *)(v6 + 1248),
            (__int64)v96,
            v22,
            v23,
            DeviceCharacteristics[0],
            *(_DWORD *)(v6 + 324),
            a2 & 0x1F,
            (unsigned __int8)a2 >> 5,
            IsProxyDevice,
            v12,
            v96);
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
            v97);
LABEL_194:
          v59 = (char *)*((_QWORD *)DeviceExtension + 27);
          if ( v59 )
          {
            ExpressDestroyPort(v59);
          }
          v60 = (_QWORD *)*((_QWORD *)DeviceExtension + 26);
          if ( v60 )
          {
            ExpressDestroyCompatibilityPort(v60);
          }
          if ( v69 )
          {
            PciBus_PowerDereference(v6, 9);
          }
          v61 = (_EX_TIMER *)*((_QWORD *)DeviceExtension + 174);
          if ( v61 )
          {
            ExDeleteTimer(v61, 0, 0, 0LL);
          }
          if ( *((_QWORD *)DeviceExtension + 9) )
          {
            PciCfgDestroyRecord((__int64)DeviceExtension);
          }
          goto LABEL_204;
        }
        LODWORD(v66) = IsProxyDevice;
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
          v66,
          v97);
LABEL_204:
        if ( v73 )
        {
          IoDeleteDevice(v73);
        }
        if ( IoWorkItem )
        {
          IoFreeWorkItem(IoWorkItem);
        }
        if ( WorkItem )
        {
          IoFreeWorkItem(WorkItem);
        }
        ExFreePoolWithTag(P, 'BicP');
        *v86 = 0LL;
        return (unsigned int)IsProxyDevice;
      }
LABEL_193:
      if ( DeviceExtension )
      {
        goto LABEL_194;
      }
      goto LABEL_204;
    }
  }
  v62 = DeviceExtension[45];
  if ( v62 )
  {
    if ( v62 != 3 || DeviceExtension[46] )
    {
      goto LABEL_217;
    }
    goto LABEL_216;
  }
  if ( DeviceExtension[46] == 1 )
  {
LABEL_216:
    PciRegisterVideoAdapterBus((__int64)DeviceExtension);
  }
LABEL_217:
  if ( PciIsThunderboltDevice((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x10000000000uLL);
  }
  if ( _bittest64((const signed __int64 *)(v6 + 1112), 0x2Bu) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x400000000000000uLL);
  }
  *((_DWORD *)DeviceExtension + 433) ^= (*(_DWORD *)(v6 + 1128) ^ *((_DWORD *)DeviceExtension + 433)) & 1;
  PciD3ColdAuxPowerAndTimingDeviceInfoInit((__int64)DeviceExtension);
  PciBus_PowerReference(v6, 0);
  PciBus_PowerReference(v6, 4);
  v73->Flags &= ~0x80u;
  PciDebugDevicePowerCallbackRegister((__int64)DeviceExtension);
  *v86 = DeviceExtension;
  PciBus_PowerDereference(v6, 9);
  ExFreePoolWithTag(P, 'BicP');
  PciEtwLogStateInit((__int64)DeviceExtension);
  return 0LL;
}

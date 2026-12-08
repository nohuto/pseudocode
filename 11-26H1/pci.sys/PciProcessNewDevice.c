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
  PEX_TIMER Timer; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdi
  __int64 v23; // rax
  char v24; // al
  char v25; // al
  char v26; // al
  __int64 v27; // rcx
  char HalReportedInterruptLine; // al
  char v29; // dl
  __int64 v30; // rdx
  _DWORD *v31; // rax
  _DWORD *v32; // rax
  _DWORD *v33; // rax
  _DWORD *v34; // rax
  int v35; // ecx
  __int64 v36; // rcx
  int HardwarePowerState; // edi
  unsigned int v38; // r15d
  __int64 v39; // rax
  __int64 v40; // rdx
  _OWORD *v41; // rax
  _OWORD *v42; // rcx
  __int128 v43; // xmm1
  __int64 v44; // rdx
  _OWORD *v45; // rcx
  _OWORD *v46; // rax
  __int128 v47; // xmm1
  __int64 *v48; // rdi
  __int64 v49; // xmm0_8
  __int64 v50; // xmm0_8
  __int64 v51; // rdx
  _OWORD *v52; // rax
  _OWORD *v53; // rcx
  __int128 v54; // xmm1
  __int64 v55; // rax
  int v56; // eax
  char *v57; // rcx
  _QWORD *v58; // rcx
  _EX_TIMER *v59; // rcx
  char v60; // al
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-D8h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-D0h]
  __int64 v64; // [rsp+38h] [rbp-C8h]
  char v65; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v66; // [rsp+61h] [rbp-9Fh] BYREF
  char v67; // [rsp+62h] [rbp-9Eh]
  const wchar_t *v68; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 v69[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v70; // [rsp+74h] [rbp-8Ch] BYREF
  PDEVICE_OBJECT v71; // [rsp+78h] [rbp-88h] BYREF
  char v72[4]; // [rsp+80h] [rbp-80h]
  char v73[4]; // [rsp+84h] [rbp-7Ch]
  __int64 v74; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v75; // [rsp+90h] [rbp-70h]
  __int64 v76; // [rsp+98h] [rbp-68h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-60h] BYREF
  PIO_WORKITEM IoWorkItem; // [rsp+B0h] [rbp-50h]
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+B8h] [rbp-48h] BYREF
  PEXT_CALLBACK Callback; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int (__fastcall *v81)(ULONG_PTR, ULONG_PTR); // [rsp+C8h] [rbp-38h] BYREF
  __int64 v82; // [rsp+D0h] [rbp-30h]
  PIO_WORKITEM WorkItem; // [rsp+D8h] [rbp-28h]
  char **v84; // [rsp+E0h] [rbp-20h]
  PVOID P; // [rsp+E8h] [rbp-18h]
  unsigned __int64 QpcTimeStamp; // [rsp+F0h] [rbp-10h] BYREF
  UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v88; // [rsp+108h] [rbp+8h] BYREF
  __int16 v89; // [rsp+110h] [rbp+10h]
  __int128 Data; // [rsp+118h] [rbp+18h] BYREF
  __int128 v91; // [rsp+128h] [rbp+28h]
  _QWORD v92[36]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v93[160]; // [rsp+260h] [rbp+160h] BYREF
  char v94[256]; // [rsp+300h] [rbp+200h] BYREF
  wchar_t v95[256]; // [rsp+400h] [rbp+300h] BYREF
  wchar_t pszDest[32]; // [rsp+600h] [rbp+500h] BYREF

  v84 = a5;
  v6 = a1;
  v75 = a3;
  v82 = a1;
  memset(v93, 0, 0x99uLL);
  Callback = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  *(_WORD *)v69 = 0;
  v70 = 0;
  v81 = 0LL;
  DeferredRoutine = 0LL;
  memset(v92, 0, sizeof(v92));
  LODWORD(v68) = 0;
  v74 = 0LL;
  v88 = 0LL;
  v89 = 0;
  v71 = 0LL;
  v66 = 0;
  QpcTimeStamp = 0LL;
  Data = 0LL;
  v94[0] = 0;
  v91 = 0LL;
  DestinationString = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'BicP');
  P = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  RtlInitializeBitMap(&BitMapHeader, (PULONG)Pool2, 0x1000u);
  RtlSetAllBits(&BitMapHeader);
  v65 = 0;
  v67 = 0;
  DeviceExtension = 0LL;
  v76 = 0LL;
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
                    &v71);
  if ( IsProxyDevice < 0 )
  {
    v12 = 109;
    v13 = L"Failed to create device object";
    v14 = "Failed to create device object";
    goto LABEL_186;
  }
  IoWorkItem = IoAllocateWorkItem(v71);
  if ( !IoWorkItem )
  {
    v12 = 115;
    v13 = L"Failed to allocate start work item";
    v14 = "Failed to allocate start work item";
    goto LABEL_186;
  }
  WorkItem = IoAllocateWorkItem(v71);
  v15 = WorkItem;
  if ( !WorkItem )
  {
    v12 = 121;
    v13 = L"Failed to allocate D3Cold work item";
    v14 = "Failed to allocate D3Cold work item";
    goto LABEL_186;
  }
  *(_DWORD *)v73 = a2 & 0x1F;
  DeviceExtension = (char *)v71->DeviceExtension;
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
  *(_DWORD *)v72 = (unsigned __int8)a2 >> 5;
  *((_QWORD *)DeviceExtension + 10) = PciFindOrCreateCfgAccessLog(
                                        (unsigned __int16)v16,
                                        v17,
                                        a2 & 0x1F,
                                        (unsigned __int8)a2 >> 5);
  PciProcessVsmProtection((__int64)DeviceExtension);
  PciBus_PowerReference(v6, 9);
  v67 = 1;
  IsProxyDevice = VmProxyIsProxyDevice((__int64)DeviceExtension, a4, &v65, (const wchar_t **)DeviceExtension + 292);
  if ( IsProxyDevice < 0 )
  {
    v12 = -72;
    v13 = L"Failed to determine whether this is a proxy device";
    v14 = "Failed to determine whether this is a proxy device";
    goto LABEL_186;
  }
  if ( v65 )
  {
    _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 214, 0xFFFFFFFFFFFFFFF7uLL);
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 8uLL);
  }
  IsProxyDevice = PciProcessDeviceIdData((__int64)DeviceExtension, (__int64)v75);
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
  IsProxyDevice = PciGetHackFlagsFromEM((__int64)v71);
  if ( IsProxyDevice < 0 )
  {
    v12 = -27;
    v13 = L"Failed to get device HackFlags";
    v14 = "Failed to get device HackFlags";
    goto LABEL_186;
  }
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v74);
  *((_QWORD *)DeviceExtension + 218) |= v74;
  PciMungeHackFlags((__int64)DeviceExtension);
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      LODWORD(DeviceObject) = *(_DWORD *)v73;
      *(_DWORD *)Exclusive = *(_DWORD *)(v6 + 324);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v6 + 1248),
        4u,
        2u,
        0x15u,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        *(_QWORD *)Exclusive,
        DeviceObject,
        *(_DWORD *)v72);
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
  *((_QWORD *)DeviceExtension + 16) = v71;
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
    RtlStringCbPrintfA(v94, 0x100uLL, "%s", "Failed to allocate timer for power management");
    RtlStringCbPrintfW(v95, 0x200uLL, L"%s", L"Failed to allocate timer for power management");
    goto LABEL_187;
  }
  if ( PciKsrGetValidData((__int64)DeviceExtension, &v76, &v68) )
  {
    v22 = v76;
    v74 = v76;
    if ( *(_BYTE *)(v76 + 26) )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x100000000000uLL);
    }
    if ( (*(_BYTE *)(v22 + 1000) & 8) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x1000000000000000uLL);
    }
  }
  else
  {
    v74 = 0LL;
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
    if ( (v23 = *((_QWORD *)DeviceExtension + 18), *(_QWORD *)(v23 + 176))
      && _bittest64((const signed __int64 *)(v23 + 1112), 0x21u)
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
  PciGetSaveRestoreData(DeviceExtension, (unsigned __int8 *)&v88);
  v24 = v88;
  if ( (v88 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x200000000uLL);
    v24 = v88;
  }
  if ( (v24 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x20000000000uLL);
    v24 = v88;
  }
  if ( (v24 & 7) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 214, 0x400uLL);
  }
  v25 = DeviceExtension[52];
  if ( v25 == 1 || v25 == 2 )
  {
    PciReadDeviceConfig((__int64)DeviceExtension, &v66, 0x18u, 1u);
    v26 = PciAreBusNumbersConfigured(*((_QWORD *)DeviceExtension + 18), v66, v89, HIBYTE(v89));
    if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[64] && (v88 & 0x8000000000000LL) == 0 || !v26 )
    {
      v89 = 0;
    }
    else
    {
      *((_WORD *)DeviceExtension + 680) = v89;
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
      v27 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 176LL);
      if ( !v27 || *(_BYTE *)(v27 + 12) != 2 )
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
  v65 = 1;
  IsProxyDevice = PciProcessInitialConfig((__int64)DeviceExtension, v75, &v88, &v65);
  if ( IsProxyDevice < 0 )
  {
    v12 = -46;
    v13 = L"Failed to process device initial configurations";
    v14 = "Failed to process device initial configurations";
    goto LABEL_186;
  }
  v76 = *((_QWORD *)DeviceExtension + 29);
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
      v29 = 0;
LABEL_80:
      PciEtwLogDeviceExpressCapability((__int64)DeviceExtension, v29);
      goto LABEL_94;
    }
    if ( (int)ExpressProcessNewPort((__int64)DeviceExtension, v74, &BitMapHeader) >= 0 )
    {
      v29 = 1;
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
  v30 = *((_QWORD *)DeviceExtension + 218);
  if ( (v30 & 0x4000000000000000LL) != 0
    && DeviceExtension[52] == 1
    && ((v31 = (_DWORD *)*((_QWORD *)DeviceExtension + 27)) != 0LL && *v31 == 5
     || (v32 = (_DWORD *)*((_QWORD *)DeviceExtension + 26)) != 0LL && *v32 == 5) )
  {
    if ( _bittest64((const signed __int64 *)(*((_QWORD *)DeviceExtension + 18) + 1112LL), 0x2Cu) )
    {
      *((_QWORD *)DeviceExtension + 218) = v30 | 0x40000000;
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
  v33 = (_DWORD *)*((_QWORD *)DeviceExtension + 27);
  if ( v33 && *v33 == 6 || (v34 = (_DWORD *)*((_QWORD *)DeviceExtension + 26)) != 0LL && *v34 == 6 )
  {
    v35 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 1124LL);
  }
  else
  {
    v36 = *((_QWORD *)DeviceExtension + 18);
    if ( *(_QWORD *)(v36 + 176) )
    {
      v35 = *(_DWORD *)(v36 + 1124) + 1;
    }
    else
    {
      v35 = 0;
    }
  }
  *((_DWORD *)DeviceExtension + 422) = v35;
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
        PciReadDeviceConfig((__int64)DeviceExtension, v69, 4u, 2u);
        v70 = *(_WORD *)v69 | 4;
        PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)&v70, 4u, 2u);
        PciWriteDeviceConfig((__int64)DeviceExtension, v69, 4u, 2u);
      }
    }
  }
  else
  {
    HardwarePowerState = 1;
  }
  v38 = (unsigned int)v68;
  if ( (DeviceExtension[1744] & 0x10) == 0 )
  {
    if ( !v74
      || (unsigned int)v68 <= 1
      || !_bittest64((const signed __int64 *)DeviceExtension + 214, 0x2Cu)
      && (v39 = *((_QWORD *)DeviceExtension + 27)) != 0
      && *(_WORD *)(v39 + 400)
      && (unsigned int)v68 < 3 )
    {
      PciGetDriverProxyWrappedEndpoint(&v81, (__int64)PciProbeForRequirements);
      IsProxyDevice = PciDeviceCallCritical((ULONG_PTR)DeviceExtension, v81, 0LL);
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
      v40 = 3LL;
      v41 = DeviceExtension + 760;
      v42 = (_OWORD *)(v74 + 32);
      do
      {
        *v41 = *v42;
        v41[1] = v42[1];
        v41[2] = v42[2];
        v41[3] = v42[3];
        v41[4] = v42[4];
        v41[5] = v42[5];
        v41[6] = v42[6];
        v41 += 8;
        v43 = v42[7];
        v42 += 8;
        *(v41 - 1) = v43;
        --v40;
      }
      while ( v40 );
      *v41 = *v42;
      v41[1] = v42[1];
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
  if ( v74 && v38 > 1 )
  {
    v44 = 2LL;
    v45 = DeviceExtension + 240;
    v46 = (_OWORD *)(v74 + 448);
    do
    {
      *v45 = *v46;
      v45[1] = v46[1];
      v45[2] = v46[2];
      v45[3] = v46[3];
      v45[4] = v46[4];
      v45[5] = v46[5];
      v45[6] = v46[6];
      v45 += 8;
      v47 = v46[7];
      v46 += 8;
      *(v45 - 1) = v47;
      --v44;
    }
    while ( v44 );
    *(_DWORD *)v45 = *(_DWORD *)v46;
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
  v48 = v75;
  if ( (PciSystemWideHackFlags & 0x20000) == 0 && !v76 )
  {
    if ( *((_QWORD *)DeviceExtension + 29) )
    {
      v49 = *v75;
      HIDWORD(Data) = *((_DWORD *)v75 + 2);
      LOWORD(v91) = *((_WORD *)v75 + 6);
      *(_QWORD *)((char *)&Data + 4) = v49;
      *((_QWORD *)&v91 + 1) = *((_QWORD *)DeviceExtension + 29);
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
  if ( v65 )
  {
    *(_QWORD *)((char *)&v92[1] + 6) = *((_QWORD *)DeviceExtension + 169);
    v50 = *v48;
    HIWORD(v92[2]) = *((_WORD *)DeviceExtension + 680);
    LODWORD(v92[1]) = *((_DWORD *)v48 + 2);
    WORD2(v92[1]) = *((_WORD *)v48 + 6);
    v92[0] = v50;
    if ( (*((_DWORD *)DeviceExtension + 436) & 0x800LL) != 0 )
    {
      memset(&v92[3], 0, 0x104uLL);
    }
    else
    {
      v51 = 2LL;
      v52 = DeviceExtension + 240;
      v53 = &v92[3];
      do
      {
        *v53 = *v52;
        v53[1] = v52[1];
        v53[2] = v52[2];
        v53[3] = v52[3];
        v53[4] = v52[4];
        v53[5] = v52[5];
        v53[6] = v52[6];
        v53 += 8;
        v54 = v52[7];
        v52 += 8;
        *(v53 - 1) = v54;
        --v51;
      }
      while ( v51 );
      *(_DWORD *)v53 = *(_DWORD *)v52;
    }
    HIDWORD(v92[35]) = 0;
    v55 = (unsigned __int8)DeviceExtension[52];
    if ( (_BYTE)v55 == 1 || (_BYTE)v55 == 2 )
    {
      IsProxyDevice = PciDeviceRequirementsToBridgeRequirements(
                        (__int64)DeviceExtension,
                        (_IO_RESOURCE_DESCRIPTOR *)(DeviceExtension + 760),
                        (__int64)v93);
      if ( IsProxyDevice < 0 )
      {
        v12 = 113;
        v13 = L"Failed to probe bridge requirements";
        v14 = "Failed to probe bridge requirements";
        goto LABEL_186;
      }
      v56 = HIDWORD(v92[35]);
      if ( v93[64] )
      {
        v56 = HIDWORD(v92[35]) | 1;
        HIDWORD(v92[35]) |= 1u;
      }
      if ( v93[0] )
      {
        v56 |= 2u;
        HIDWORD(v92[35]) = v56;
      }
      if ( v93[32] )
      {
        HIDWORD(v92[35]) = v56 | 4;
      }
    }
    IsProxyDevice = PciSaveSlotInformation((__int64)DeviceExtension, (wchar_t *)L"BiosConfig", 0x16u, 1, 0x120u, v92);
    if ( IsProxyDevice < 0 )
    {
      v12 = -126;
      v13 = L"Failed to save device configurations in registry";
      v14 = "Failed to save device configurations in registry";
LABEL_186:
      v68 = v13;
      RtlStringCbPrintfA(v94, 0x100uLL, "%s", v14);
      RtlStringCbPrintfW(v95, 0x200uLL, L"%s", v68);
      v6 = v82;
      if ( IsProxyDevice < 0 )
      {
LABEL_187:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDDDds(
            *(PVOID *)(v6 + 1248),
            (__int64)v94,
            v20,
            v21,
            DeviceCharacteristics[0],
            *(_DWORD *)(v6 + 324),
            a2 & 0x1F,
            (unsigned __int8)a2 >> 5,
            IsProxyDevice,
            v12,
            v94);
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
            v95);
LABEL_194:
          v57 = (char *)*((_QWORD *)DeviceExtension + 27);
          if ( v57 )
          {
            ExpressDestroyPort(v57);
          }
          v58 = (_QWORD *)*((_QWORD *)DeviceExtension + 26);
          if ( v58 )
          {
            ExpressDestroyCompatibilityPort(v58);
          }
          if ( v67 )
          {
            PciBus_PowerDereference(v6, 9);
          }
          v59 = (_EX_TIMER *)*((_QWORD *)DeviceExtension + 174);
          if ( v59 )
          {
            ExDeleteTimer(v59, 0, 0, 0LL);
          }
          if ( *((_QWORD *)DeviceExtension + 9) )
          {
            PciCfgDestroyRecord((__int64)DeviceExtension);
          }
          goto LABEL_204;
        }
        LODWORD(v64) = IsProxyDevice;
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
          v64,
          v95);
LABEL_204:
        if ( v71 )
        {
          IoDeleteDevice(v71);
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
        *v84 = 0LL;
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
  v60 = DeviceExtension[45];
  if ( v60 )
  {
    if ( v60 != 3 || DeviceExtension[46] )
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
  v71->Flags &= ~0x80u;
  PciDebugDevicePowerCallbackRegister((__int64)DeviceExtension);
  *v84 = DeviceExtension;
  PciBus_PowerDereference(v6, 9);
  ExFreePoolWithTag(P, 'BicP');
  PciEtwLogStateInit((int *)DeviceExtension);
  return 0LL;
}

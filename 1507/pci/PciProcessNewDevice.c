/*
 * XREFs of PciProcessNewDevice @ 0x1C0030680
 * Callers:
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 * Callees:
 *     PciGetHardwarePowerState @ 0x1C0001E68 (PciGetHardwarePowerState.c)
 *     PciProcessDeviceIdData @ 0x1C0001FD0 (PciProcessDeviceIdData.c)
 *     PciGetHackFlagsFromEM @ 0x1C0002080 (PciGetHackFlagsFromEM.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C00021FC (PciGetHackFlagsFromRegistry.c)
 *     PciMungeHackFlags @ 0x1C000224C (PciMungeHackFlags.c)
 *     PciDoNotEnumerate @ 0x1C00023A8 (PciDoNotEnumerate.c)
 *     PciGetSaveRestoreData @ 0x1C0002420 (PciGetSaveRestoreData.c)
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 *     RtlStringCbPrintfW @ 0x1C0002890 (RtlStringCbPrintfW.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciProbeForRequirements @ 0x1C0004420 (PciProbeForRequirements.c)
 *     PciApplyHPX @ 0x1C000494C (PciApplyHPX.c)
 *     PciMaskMsiInterrupt @ 0x1C00074F0 (PciMaskMsiInterrupt.c)
 *     PciRegisterVideoAdapterBus @ 0x1C00077B4 (PciRegisterVideoAdapterBus.c)
 *     PciBridgeOnVGAPath @ 0x1C0007C84 (PciBridgeOnVGAPath.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C0013398 (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1C00133B8 (ExpressDestroyPort.c)
 *     PciMaskMsiXInterrupt @ 0x1C001508C (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C00153C8 (PciProgramHtMsiMapCapability.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C002BDAC (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciGetInterruptRequirement @ 0x1C002DED0 (PciGetInterruptRequirement.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E070 (PciSetHardwarePowerStatePassive.c)
 *     PciIsExtendedConfigAvailable @ 0x1C002EF14 (PciIsExtendedConfigAvailable.c)
 *     PciProcessInitialConfig @ 0x1C0031100 (PciProcessInitialConfig.c)
 *     PciProcessPowerCapability @ 0x1C00332D0 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C0033700 (PciSaveCapabilityPointers.c)
 *     PciApplyInitialHacks @ 0x1C0034210 (PciApplyInitialHacks.c)
 *     ExpressProcessNewPort @ 0x1C00345D0 (ExpressProcessNewPort.c)
 *     PciAreBusNumbersConfigured @ 0x1C003D22C (PciAreBusNumbersConfigured.c)
 *     PciApplyHPP @ 0x1C00480FC (PciApplyHPP.c)
 *     PciSaveSlotInformation @ 0x1C0048170 (PciSaveSlotInformation.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004955C (ExpressInitializeNewCompatibilityPort.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004CF88 (VmProxyGetDeviceLocationString.c)
 *     VmProxyIsSubString @ 0x1C004D424 (VmProxyIsSubString.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int64 a3, __int64 a4, char **a5)
{
  char **v5; // rdi
  int IsSubString; // esi
  char *DeviceExtension; // rdi
  bool v12; // bl
  signed __int64 v13; // rbx
  _BYTE *v14; // rsi
  unsigned int v15; // r8d
  _BYTE *v16; // rdx
  char v17; // al
  char v18; // al
  __int64 v19; // rcx
  int v20; // eax
  char v21; // cl
  __int64 v22; // rcx
  ULONG v23; // r8d
  ULONG v24; // edx
  char v25; // cl
  bool v26; // r14
  int HardwarePowerState; // ebx
  __int64 v28; // rdx
  __int128 *v29; // rbx
  __int64 v30; // xmm0_8
  _DWORD *v31; // rcx
  __int64 v32; // rax
  __int128 v33; // xmm0
  __int64 v34; // rcx
  char v35; // al
  struct _KEVENT *v37; // rbx
  _LIST_ENTRY *Flink; // rcx
  int Blink_high; // edx
  char v40; // al
  int v41; // eax
  int DeviceLocationString; // eax
  PVOID v43; // r15
  __int16 v44; // ax
  __int64 v45; // xmm0_8
  __int64 v46; // rcx
  _QWORD *v47; // rcx
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  char Buffer; // [rsp+40h] [rbp-C0h] BYREF
  char v50; // [rsp+41h] [rbp-BFh] BYREF
  char v51[6]; // [rsp+42h] [rbp-BEh] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  char **v54; // [rsp+58h] [rbp-A8h]
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-98h] BYREF
  __int64 v57; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING ValueName; // [rsp+78h] [rbp-88h] BYREF
  __int64 v59; // [rsp+88h] [rbp-78h]
  __int64 v60; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR Context[4]; // [rsp+98h] [rbp-68h] BYREF
  int v62; // [rsp+B8h] [rbp-48h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v65[8]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v66; // [rsp+108h] [rbp+8h]
  char v67[4]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v68; // [rsp+114h] [rbp+14h]
  int v69; // [rsp+11Ch] [rbp+1Ch]
  __int16 v70; // [rsp+120h] [rbp+20h]
  __int64 v71; // [rsp+128h] [rbp+28h]
  signed __int64 SystemInformation[4]; // [rsp+130h] [rbp+30h] BYREF
  __int64 Data; // [rsp+150h] [rbp+50h] BYREF
  int v74; // [rsp+158h] [rbp+58h]
  __int16 v75; // [rsp+15Ch] [rbp+5Ch]
  __int64 v76; // [rsp+15Eh] [rbp+5Eh]
  __int16 v77; // [rsp+166h] [rbp+66h]
  _BYTE v78[260]; // [rsp+168h] [rbp+68h] BYREF
  int v79; // [rsp+26Ch] [rbp+16Ch]
  _BYTE v80[96]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v81[272]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wchar_t v82[16]; // [rsp+3E0h] [rbp+2E0h] BYREF
  wchar_t pszDest[32]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v54 = a5;
  v59 = a1;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  IsSubString = IoCreateDevice(
                  *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 216) + 8LL),
                  0x5F8u,
                  &DestinationString,
                  0x22u,
                  0,
                  0,
                  &DeviceObject);
  if ( IsSubString >= 0 )
  {
    DeviceExtension = (char *)DeviceObject->DeviceExtension;
    DeviceExtension[1330] &= 0xF0u;
    *(_DWORD *)DeviceExtension = 1147757392;
    *((_WORD *)DeviceExtension + 664) = 100;
    *((_DWORD *)DeviceExtension + 374) = 100000;
    *((_DWORD *)DeviceExtension + 375) = 150000;
    *((_DWORD *)DeviceExtension + 376) = 100000;
    *((_DWORD *)DeviceExtension + 377) = 100000;
    *((_DWORD *)DeviceExtension + 378) = 100000;
    *((_DWORD *)DeviceExtension + 379) = 50000;
    *((_DWORD *)DeviceExtension + 380) = 500000;
    *((_DWORD *)DeviceExtension + 6) = *(_DWORD *)(a1 + 244);
    *((_DWORD *)DeviceExtension + 7) = a2;
    *((_QWORD *)DeviceExtension + 10) = a1;
    *((_QWORD *)DeviceExtension + 9) = *(_QWORD *)(a1 + 88);
    *(_DWORD *)(DeviceExtension + 58) = 458759;
    *((_QWORD *)DeviceExtension + 186) = 0LL;
    PciBus_PowerReference(a1, 1);
    v12 = 0;
    P = 0LL;
    v57 = 0LL;
    IsSubString = 0;
    if ( a4 && !DeviceExtension[44] )
    {
      DeviceLocationString = VmProxyGetDeviceLocationString(DeviceExtension, &P);
      v43 = P;
      IsSubString = DeviceLocationString;
      if ( DeviceLocationString >= 0 )
      {
        IsSubString = VmProxyIsSubString(a4, P, &v57);
        if ( IsSubString >= 0 )
          v12 = v57 != 0;
      }
      if ( v43 )
      {
        ExFreePoolWithTag(v43, 0x42696350u);
        P = 0LL;
      }
    }
    if ( IsSubString < 0 )
      goto LABEL_161;
    *((_QWORD *)DeviceExtension + 178) ^= (*((_DWORD *)DeviceExtension + 356) ^ (8 * !v12)) & 8;
    IsSubString = PciProcessDeviceIdData((__int64)DeviceExtension, a3);
    if ( IsSubString < 0 )
      goto LABEL_161;
    IsSubString = PciSaveCapabilityPointers();
    if ( IsSubString < 0 )
      goto LABEL_161;
    if ( (*((_DWORD *)DeviceExtension + 356) & 0x4000000) != 0 )
      goto LABEL_109;
    if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
    {
      v13 = SystemInformation[0];
      v14 = v81;
      if ( (*(int (__fastcall **)(char *, _BYTE *))(*((_QWORD *)DeviceExtension + 181) + 8LL))(DeviceExtension, v81) < 0 )
        v14 = DeviceExtension + 160;
      v15 = 0;
      v16 = v14 + 4;
      do
      {
        v17 = *(v16 - 4);
        if ( v17 == 3
          || v17 == 7 && ((v44 = *((_WORD *)v16 - 1), (v44 & 0x200) != 0) || (v44 & 0x400) != 0 || (v44 & 0x800) != 0) )
        {
          if ( *(_QWORD *)v16 <= v13 && v13 <= *(_QWORD *)v16 + *((unsigned int *)v16 + 2) )
            goto LABEL_109;
        }
        ++v15;
        v16 += 20;
      }
      while ( v15 < 0xD );
    }
    v18 = DeviceExtension[37];
    if ( v18 == 6 )
    {
      if ( PciBridgeOnVGAPath((__int64)DeviceExtension) )
        *((_QWORD *)DeviceExtension + 178) |= 0x4000000uLL;
    }
    else if ( v18 )
    {
      if ( v18 == 3 && !DeviceExtension[38] )
        goto LABEL_109;
    }
    else if ( DeviceExtension[38] == 1 )
    {
LABEL_109:
      *((_QWORD *)DeviceExtension + 178) |= 0x4000000uLL;
    }
    IsSubString = PciGetHackFlagsFromEM((__int64)DeviceObject);
    if ( IsSubString >= 0 )
    {
      PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v60);
      *((_QWORD *)DeviceExtension + 180) |= v60;
      PciMungeHackFlags();
      if ( PciDoNotEnumerate(v19) )
      {
        IsSubString = 0;
      }
      else
      {
        *((_QWORD *)DeviceExtension + 8) = DeviceObject;
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 178, 0x100uLL);
        *(_QWORD *)(DeviceExtension + 4) = 0LL;
        KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 176);
        KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 177);
        IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 3, 0x44696350u, 0, 0, 0x20u);
        KeInitializeTimer((PKTIMER)(DeviceExtension + 1200));
        KeInitializeDpc(
          (PRKDPC)(DeviceExtension + 1264),
          (PKDEFERRED_ROUTINE)PciPowerDownDeviceTimerDpc,
          DeviceExtension);
        KeInitializeTimer((PKTIMER)(DeviceExtension + 1048));
        KeInitializeDpc((PRKDPC)(DeviceExtension + 1112), (PKDEFERRED_ROUTINE)PciPowerUpDeviceTimerDpc, DeviceExtension);
        PciApplyInitialHacks(DeviceExtension);
        IsSubString = 0;
        if ( DeviceExtension[47] )
        {
          v20 = PciProcessPowerCapability(DeviceExtension);
          if ( v20 < 0 )
            IsSubString = v20;
        }
        if ( (*((_DWORD *)DeviceExtension + 7) & 0xE0) != 0 )
        {
          v37 = (struct _KEVENT *)*((_QWORD *)DeviceExtension + 10);
          KeEnterCriticalRegion();
          KeWaitForSingleObject(&v37[5], Executive, 0, 0, 0LL);
          Flink = v37[4].Header.WaitListHead.Flink;
          if ( Flink )
          {
            while ( 1 )
            {
              Blink_high = HIDWORD(Flink[1].Blink);
              if ( (Blink_high & 0xE0) == 0
                && (((unsigned __int8)Blink_high ^ (unsigned __int8)DeviceExtension[28]) & 0x1F) == 0 )
              {
                break;
              }
              Flink = Flink[5].Blink;
              if ( !Flink )
                goto LABEL_94;
            }
            if ( ((__int64)Flink[89].Flink & 0x4000LL) != 0 )
              _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 178, 0x4000uLL);
            else
              _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 178, 0xFFFFFFFFFFFFBFFFuLL);
            if ( ((__int64)Flink[89].Flink & 0x8000LL) != 0 )
              _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 178, 0x8000uLL);
            else
              _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 178, 0xFFFFFFFFFFFF7FFFuLL);
          }
LABEL_94:
          KeSetEvent(v37 + 5, 0, 0);
          KeLeaveCriticalRegion();
        }
        else
        {
          if ( DeviceExtension[54] )
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 178, 0x4000uLL);
          if ( DeviceExtension[55] && (*((_DWORD *)DeviceExtension + 360) & 0x4000000) == 0 )
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 178, 0x8000uLL);
        }
        if ( IsSubString < 0 )
          goto LABEL_161;
        PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)v65);
        v21 = v65[0];
        if ( (v65[0] & 7) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 178, 0x400uLL);
          v21 = v65[0];
        }
        if ( (unsigned __int8)(DeviceExtension[44] - 1) <= 1u )
        {
          if ( (v21 & 4) == 0 )
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 178, 0x100000000uLL);
          PciReadDeviceConfig((__int64)DeviceExtension, v51, 0x18u, 1u);
          v40 = PciAreBusNumbersConfigured(
                  *((_QWORD *)DeviceExtension + 10),
                  (unsigned __int8)v51[0],
                  (unsigned __int8)v66,
                  HIBYTE(v66));
          if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[56] && (v65[6] & 8) == 0 || !v40 )
          {
            v66 = 0;
          }
          else
          {
            *((_WORD *)DeviceExtension + 508) = v66;
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 178, 2uLL);
          }
        }
        if ( PciIsExtendedConfigAvailable((__int64)DeviceExtension) )
          _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 178, 0x10000uLL);
        else
          _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 178, 0xFFFFFFFFFFFEFFFFuLL);
        if ( DeviceExtension[37] == 1 && DeviceExtension[38] == 1 && (DeviceExtension[39] & 5) != 5 )
        {
          DeviceExtension[45] = 0;
          *((_DWORD *)DeviceExtension + 210) = 0;
        }
        else
        {
          PciReadDeviceConfig((__int64)DeviceExtension, DeviceExtension + 45, 0x3Du, 1u);
          *((_DWORD *)DeviceExtension + 210) = 0;
          if ( DeviceExtension[45] )
          {
            v22 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 10) + 96LL);
            if ( !v22 || *(_BYTE *)(v22 + 12) != 2 )
            {
              v23 = *((_DWORD *)DeviceExtension + 7);
              v24 = *((_DWORD *)DeviceExtension + 6);
              Buffer = 0;
              if ( HalGetBusDataByOffset(PCIConfiguration, v24, v23, &Buffer, 0x3Cu, 1u) == 1 )
              {
                v25 = Buffer;
              }
              else
              {
                v25 = DeviceExtension[1012];
                Buffer = v25;
              }
              if ( (unsigned __int8)(v25 - 1) <= 0xFDu )
              {
                *((_DWORD *)DeviceExtension + 210) = 1;
                DeviceExtension[844] = v25;
              }
            }
          }
        }
        v50 = 1;
        IsSubString = PciProcessInitialConfig(DeviceExtension, a3, v65, &v50);
        if ( IsSubString < 0 )
          goto LABEL_161;
        v26 = *((_QWORD *)DeviceExtension + 19) != 0LL;
        if ( DeviceExtension[56] )
        {
          if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 9) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0 )
          {
            if ( (int)ExpressProcessNewPort(DeviceExtension) < 0 )
              DeviceExtension[56] = 0;
          }
          else
          {
            ExpressInitializeNewCompatibilityPort(DeviceExtension);
          }
        }
        if ( (*((_QWORD *)DeviceExtension + 178) & 0x400000000LL) != 0 && (int)PciApplyHPX((__int64)DeviceExtension) < 0 )
          PciApplyHPP(DeviceExtension);
        if ( DeviceExtension[47] )
        {
          HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
          if ( HardwarePowerState != 1 )
          {
            IsSubString = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1);
            if ( IsSubString < 0 )
              goto LABEL_161;
          }
        }
        else
        {
          HardwarePowerState = 1;
        }
        v28 = *((_QWORD *)DeviceExtension + 180);
        if ( (v28 & 0x10) != 0
          || ((*((_QWORD *)DeviceExtension + 178) & 4) != 0 || (v28 & 0x2000000000LL) != 0
            ? (Context[0] = 0x100000001LL,
               Context[1] = (ULONG_PTR)PciProbeForRequirements,
               Context[2] = (ULONG_PTR)DeviceExtension,
               Context[3] = 0LL,
               KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context),
               IsSubString = v62)
            : (IsSubString = PciProbeForRequirements((__int64)DeviceExtension)),
              IsSubString >= 0
           && (IsSubString = PciGetInterruptRequirement((__int64)DeviceExtension, (__int64)(DeviceExtension + 936)),
               IsSubString >= 0)) )
        {
          if ( DeviceExtension[55] && (*((_QWORD *)DeviceExtension + 180) & 0x20000000000LL) != 0 )
            PciProgramHtMsiMapCapability((__int64)DeviceExtension);
          if ( DeviceExtension[53] )
            PciMaskMsiXInterrupt((__int64)DeviceExtension);
          if ( DeviceExtension[52] )
            PciMaskMsiInterrupt((__int64)DeviceExtension);
          if ( HardwarePowerState == 1
            || (IsSubString = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, HardwarePowerState),
                IsSubString >= 0) )
          {
            v29 = (__int128 *)(DeviceExtension + 160);
            (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 181) + 8LL))(
              DeviceExtension,
              DeviceExtension + 160);
            if ( (PciSystemWideHackFlags & 0x20000) != 0
              || v26
              || !*((_QWORD *)DeviceExtension + 19)
              || (v45 = *(_QWORD *)a3,
                  v69 = *(_DWORD *)(a3 + 8),
                  v70 = *(_WORD *)(a3 + 12),
                  v68 = v45,
                  v71 = *((_QWORD *)DeviceExtension + 19),
                  IsSubString = PciSaveSlotInformation(
                                  (int)DeviceExtension,
                                  (int)L"SlotPersistentInfo",
                                  38,
                                  0,
                                  0x20u,
                                  v67),
                  IsSubString >= 0) )
            {
              if ( !v50 )
              {
LABEL_74:
                v35 = DeviceExtension[37];
                if ( !v35 && DeviceExtension[38] == 1 || v35 == 3 && !DeviceExtension[38] )
                  PciRegisterVideoAdapterBus((__int64)DeviceExtension);
                PciBus_PowerReference(v59, 0);
                PciBus_PowerReference(v59, 4);
                DeviceObject->Flags &= ~0x80u;
                if ( !*((_QWORD *)DeviceExtension + 186) && (DeviceExtension[1424] & 4) != 0 && !DeviceExtension[44] )
                {
                  if ( DeviceExtension[47] )
                    KdRegisterPowerHandler(PciDebugDevicePowerCallback, DeviceExtension);
                }
                *v54 = DeviceExtension;
                return 0LL;
              }
              v76 = *((_QWORD *)DeviceExtension + 126);
              v30 = *(_QWORD *)a3;
              v77 = *((_WORD *)DeviceExtension + 508);
              v74 = *(_DWORD *)(a3 + 8);
              v75 = *(_WORD *)(a3 + 12);
              Data = v30;
              if ( (*((_DWORD *)DeviceExtension + 360) & 0x800LL) != 0 )
              {
                memset(v78, 0, sizeof(v78));
              }
              else
              {
                v31 = v78;
                v32 = 2LL;
                do
                {
                  v31 += 32;
                  v33 = *v29;
                  v29 += 8;
                  *((_OWORD *)v31 - 8) = v33;
                  *((_OWORD *)v31 - 7) = *(v29 - 7);
                  *((_OWORD *)v31 - 6) = *(v29 - 6);
                  *((_OWORD *)v31 - 5) = *(v29 - 5);
                  *((_OWORD *)v31 - 4) = *(v29 - 4);
                  *((_OWORD *)v31 - 3) = *(v29 - 3);
                  *((_OWORD *)v31 - 2) = *(v29 - 2);
                  *((_OWORD *)v31 - 1) = *(v29 - 1);
                  --v32;
                }
                while ( v32 );
                *v31 = *(_DWORD *)v29;
              }
              v79 = 0;
              if ( (unsigned __int8)(DeviceExtension[44] - 1) > 1u )
                goto LABEL_64;
              IsSubString = PciDeviceRequirementsToBridgeRequirements(
                              (__int64)DeviceExtension,
                              (__int64)(DeviceExtension + 424),
                              (__int64)v80);
              if ( IsSubString >= 0 )
              {
                v41 = v79;
                if ( v80[64] )
                {
                  v41 = v79 | 1;
                  v79 |= 1u;
                }
                if ( v80[0] )
                {
                  v41 |= 2u;
                  v79 = v41;
                }
                if ( v80[32] )
                  v79 = v41 | 4;
LABEL_64:
                v34 = *((_QWORD *)DeviceExtension + 10);
                DeviceRegKey = 0LL;
                KeyHandle = 0LL;
                IsSubString = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v34 + 232), 1u, 0x20006u, &DeviceRegKey);
                if ( IsSubString >= 0 )
                {
                  ValueName.Buffer = L"BiosConfig";
                  ObjectAttributes.RootDirectory = DeviceRegKey;
                  ObjectAttributes.ObjectName = &ValueName;
                  *(_DWORD *)&ValueName.Length = 1441812;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.Attributes = 576;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  IsSubString = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
                  if ( IsSubString >= 0 )
                  {
                    if ( KeyHandle )
                    {
                      DeviceCharacteristics[0] = (*((_DWORD *)DeviceExtension + 7) >> 5) & 7;
                      IsSubString = RtlStringCbPrintfW(
                                      v82,
                                      0x1CuLL,
                                      L"DEV_%02x&FUN_%02x",
                                      *((_DWORD *)DeviceExtension + 7) & 0x1F,
                                      *(_QWORD *)DeviceCharacteristics);
                      if ( IsSubString >= 0 )
                      {
                        RtlInitUnicodeString(&ValueName, (PCWSTR)v82);
                        IsSubString = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, &Data, 0x120u);
                      }
                    }
                  }
                }
                if ( DeviceRegKey )
                  ZwClose(DeviceRegKey);
                if ( KeyHandle )
                  ZwClose(KeyHandle);
                if ( IsSubString >= 0 )
                  goto LABEL_74;
              }
            }
          }
        }
      }
    }
LABEL_161:
    v46 = *((_QWORD *)DeviceExtension + 17);
    if ( v46 )
      ExpressDestroyPort(v46);
    v47 = (_QWORD *)*((_QWORD *)DeviceExtension + 16);
    if ( v47 )
      ExpressDestroyCompatibilityPort(v47);
    v5 = v54;
  }
  if ( DeviceObject )
    IoDeleteDevice(DeviceObject);
  *v5 = 0LL;
  return (unsigned int)IsSubString;
}

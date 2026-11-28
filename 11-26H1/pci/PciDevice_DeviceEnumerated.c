/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x1400AC250
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciWnfPublishD3ColdStateChange @ 0x1400178B8 (PciWnfPublishD3ColdStateChange.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciConstructUsb4PowerDependency @ 0x14007812C (PciConstructUsb4PowerDependency.c)
 *     ExpressDeviceSetAcsSupport @ 0x14007E930 (ExpressDeviceSetAcsSupport.c)
 *     PciEvaluateDsmMethodForConfigureDpc @ 0x14008AE4C (PciEvaluateDsmMethodForConfigureDpc.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x14008B0CC (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciIsDeviceFeatureEnabled @ 0x14009944C (PciIsDeviceFeatureEnabled.c)
 *     PciSendPnpIrp @ 0x14009B0D4 (PciSendPnpIrp.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceSetCustomProperties @ 0x1400A19C4 (PciDeviceSetCustomProperties.c)
 *     PciGetDeviceCustomSettings @ 0x1400AC760 (PciGetDeviceCustomSettings.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rcx
  int v5; // esi
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  bool v11; // zf
  __int64 v12; // rax
  __int64 v14; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v15[9]; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v16[10]; // [rsp+90h] [rbp-19h] BYREF
  char v17; // [rsp+120h] [rbp+77h] BYREF
  HANDLE DeviceRegKey; // [rsp+128h] [rbp+7Fh] BYREF

  v17 = 0;
  DeviceRegKey = 0LL;
  memset(v15, 0, sizeof(v15));
  v14 = 0LL;
  if ( (*(_QWORD *)(a3 + 1712) & 0x400000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(
      *(_QWORD *)(a3 + 128),
      (*(_QWORD *)(a3 + 1744) & 0x2000000000000000LL) != 0,
      (_DWORD *)(a3 + 1816));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x400000000uLL);
  }
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, (const WCHAR *)L"SettleTimeRequired") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a3 + 144) + 1112LL), 0x800000uLL);
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, (const WCHAR *)L"IgnoreErrorsDuringPLDR") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x1000000000uLL);
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, (const WCHAR *)L"ForceSBR") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x80000000000uLL);
  if ( *(_QWORD *)(a3 + 216) )
    ExpressDeviceSetAcsSupport(a3);
  memset(v16, 0, 0x48uLL);
  v4 = *(_DEVICE_OBJECT **)(a3 + 128);
  v15[1] = &GUID_D3COLD_SUPPORT_INTERFACE;
  LOWORD(v15[0]) = 2075;
  v15[3] = v16;
  LODWORD(v15[2]) = 65608;
  v15[4] = 0LL;
  v5 = PciSendPnpIrp(v4, (__int64)v15);
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, char *))v16[6])(v16[1], &v17);
    if ( v5 >= 0 && v17 )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x20000000uLL);
    if ( v16[3] )
      ((void (__fastcall *)(_QWORD))v16[3])(v16[1]);
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1420) = 2;
    PciEtwLogWrite(0, 1, (int *)a3, (unsigned __int64)L"Device D3Cold is disabled because of global opt-out", 52);
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1420) = 3;
    PciEtwLogWrite(0, 1, (int *)a3, (unsigned __int64)L"Device D3Cold is enabled because of global opt-in", 50);
  }
  if ( !*(_DWORD *)(a3 + 1420) )
  {
    v6 = PciIsDeviceFeatureEnabled(a3, (const WCHAR *)L"D3ColdSupported") - 2;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        PciEtwLogWrite(0, 1, (int *)a3, (unsigned __int64)L"Device D3Cold is disabled from driver INF", 42);
        *(_DWORD *)(a3 + 1420) = 1;
      }
    }
    else
    {
      PciEtwLogWrite(0, 1, (int *)a3, (unsigned __int64)L"Device D3Cold is enabled from driver INF", 41);
      *(_DWORD *)(a3 + 1420) = 3;
    }
    v7 = *(_DWORD *)(a3 + 1420);
    if ( v7 )
    {
      if ( v7 == 3 )
        goto LABEL_32;
    }
    else if ( !_bittest64((const signed __int64 *)(a3 + 1744), 0x32u)
           && *(_BYTE *)(a3 + 52) == 1
           && _bittest64((const signed __int64 *)(a3 + 1712), 0x28u) )
    {
      PciEtwLogWrite(0, 1, (int *)a3, (unsigned __int64)L"Device D3Cold is automatically enabled", 39);
      *(_DWORD *)(a3 + 1420) = 3;
LABEL_32:
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 0);
    }
  }
  if ( *(_DWORD *)(a3 + 1420) == 3 && *(_DWORD *)(a3 + 1368) != 1 )
  {
    PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)1);
    PciSetHardwarePowerStatePassive(a3, 1);
    *(_DWORD *)(a3 + 1368) = 1;
    v8 = KeQueryInterruptTimePrecise(&v14);
    v9 = *(_QWORD *)(a3 + 144);
    *(_QWORD *)(a3 + 1656) = v8;
    PciBus_PowerReference(v9, 1);
  }
  if ( *(_BYTE *)(a3 + 45) == 6 && *(_BYTE *)(a3 + 46) == 4 )
  {
    v5 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 128), 2u, 0x1F0000u, &DeviceRegKey);
    if ( v5 < 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 144) + 1112LL) & 0x200000) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL),
            3u,
            2u,
            0x12u,
            (__int64)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
            *(_DWORD *)(a3 + 36) & 0x1F,
            (*(_DWORD *)(a3 + 36) >> 5) & 7);
        }
        PciDisconnectDevice(a3);
        PciSetHardwarePowerStatePassive(a3, 4);
      }
    }
    else
    {
      ZwClose(DeviceRegKey);
    }
  }
  if ( LOBYTE(WPP_MAIN_CB.DeviceQueue.Type) )
    PciConstructUsb4PowerDependency(a3);
  v10 = *(_QWORD *)(a3 + 216);
  if ( v10 )
    LOBYTE(v10) = (*(_DWORD *)(v10 + 48) & 0x40000000) != 0;
  v11 = *(_BYTE *)(a3 + 45) == 6;
  *(_BYTE *)(a3 + 2376) = v10;
  if ( !v11 || *(_BYTE *)(a3 + 46) )
    v5 = PciDeviceSetCustomProperties(a3);
  if ( *(_DWORD *)(a3 + 1420) == 3 )
    PciWnfPublishD3ColdStateChange(a3);
  if ( _bittest64((const signed __int64 *)(a3 + 1712), 0x28u) )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x10000000000000uLL);
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, (const WCHAR *)L"RecoveryDisabled") == 2 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFEFFFFFFFFFFFFFuLL);
  }
  else if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, (const WCHAR *)L"RecoveryEnabled") == 2 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x10000000000000uLL);
  }
  v12 = *(_QWORD *)(a3 + 1712);
  if ( (v12 & 0x80000000000000LL) != 0 && (v12 & 0x100000000000000LL) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x100000000000000uLL);
    PciEvaluateDsmMethodForConfigureDpc(*(_QWORD *)(a3 + 128));
  }
  PciGetDeviceCustomSettings(a3);
  _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x800000000000000uLL);
  return (unsigned int)v5;
}

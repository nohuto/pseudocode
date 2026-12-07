/*
 * XREFs of RaidInitializeAdapter
 * Callers:
 *     RaDriverAddDevice
 * Callees:
 *     __security_check_cookie
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PortGetBusyPauseTimeValue
 *     PortGetBusyRetryCountValue
 *     PortGetDriverParameters
 *     PortGetIoLatencyCapValue
 *     PortGetIoTimeoutValue
 *     PortGetLinkTimeoutValue
 *     PortGetRegistrySettings
 *     PortRegistryReadDeviceKey
 *     PortRegistryWriteDeviceKey
 *     RaFindDriverInitData
 *     RaGetBusInterface
 *     RaidAllocateDeviceProperty
 *     RaidDriverGetName
 *     RaidQueryAcpiDsdStorageD3Property
 *     RiAllocateMiniportDeviceExtension
 *     StorpInitializeAdapterTelemetry
 */

__int64 __fastcall RaidInitializeAdapter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PDEVICE_OBJECT DeviceObject,
        __int128 *a6,
        unsigned int a7,
        int a8)
{
  __int64 v8; // rsi
  __int128 v11; // xmm0
  int BusInterface; // eax
  int v13; // edx
  _QWORD *DriverInitData; // rax
  __int64 result; // rax
  int v16; // eax
  UNICODE_STRING *v17; // rcx
  UNICODE_STRING *v18; // rcx
  UNICODE_STRING *v19; // rcx
  UNICODE_STRING *v20; // rcx
  UNICODE_STRING *v21; // rcx
  unsigned int v22; // ecx
  char v23; // al
  char v24; // al
  char v25; // al
  char v26; // al
  char v27; // al
  char v28; // al
  char v29; // al
  char v30; // al
  int v31; // eax
  int v32; // eax
  char v33; // al
  char v34; // al
  char v35; // al
  __int64 v36; // rcx
  __int64 v37; // rdx
  bool v38; // zf
  __int64 v39; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  _DRIVER_OBJECT *v41; // r9
  PVOID *NotificationEntry; // [rsp+30h] [rbp-D0h]
  int KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  __int64 p_Uuid; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v45; // [rsp+50h] [rbp-B0h] BYREF
  int v46; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+78h] [rbp-88h] BYREF
  int v49; // [rsp+7Ch] [rbp-84h] BYREF
  int v50; // [rsp+80h] [rbp-80h] BYREF
  int v51; // [rsp+84h] [rbp-7Ch] BYREF
  int v52; // [rsp+88h] [rbp-78h] BYREF
  int v53; // [rsp+8Ch] [rbp-74h] BYREF
  int v54; // [rsp+90h] [rbp-70h] BYREF
  int v55; // [rsp+94h] [rbp-6Ch] BYREF
  int v56; // [rsp+98h] [rbp-68h] BYREF
  int v57; // [rsp+9Ch] [rbp-64h] BYREF
  int v58; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v59; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v60[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-30h]
  __int64 v62; // [rsp+D8h] [rbp-28h]
  int v63; // [rsp+E0h] [rbp-20h]
  int v64; // [rsp+ECh] [rbp-14h]
  UUID Uuid; // [rsp+210h] [rbp+110h] BYREF

  v8 = a1 + 376;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 32) = DeviceObject;
  *(_QWORD *)(a1 + 24) = a4;
  DestinationString = 0LL;
  v48 = 0;
  v59 = 0LL;
  v49 = 0;
  v11 = *a6;
  *(_DWORD *)(a1 + 2056) = a7;
  *(_DWORD *)(a1 + 2140) = 1;
  *(_OWORD *)(a1 + 40) = v11;
  *(_BYTE *)(a1 + 4957) = 1;
  *(_DWORD *)(a1 + 5428) = 0;
  *(_DWORD *)(a1 + 5776) = -1;
  *(_QWORD *)(a1 + 376) = a1;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v55 = 0;
  v56 = 0;
  v46 = 0;
  v58 = 0;
  v54 = 0;
  v45 = 0LL;
  v57 = 0;
  BusInterface = RaGetBusInterface(DeviceObject);
  v13 = 0;
  if ( BusInterface != -1 )
  {
    v13 = BusInterface;
  }
  if ( !v13 )
  {
    *(_BYTE *)(a1 + 104) |= 8u;
  }
  DriverInitData = RaFindDriverInitData(*(_QWORD *)(a1 + 16), v13);
  *(_QWORD *)(a1 + 608) = DriverInitData;
  if ( !DriverInitData )
  {
    return 3221225486LL;
  }
  v16 = *((_DWORD *)DriverInitData + 1);
  *(_BYTE *)(a1 + 109) |= 4u;
  *(_DWORD *)(a1 + 392) = v16;
  result = RiAllocateMiniportDeviceExtension(v8);
  if ( (int)result >= 0 )
  {
    PortGetDriverParameters((UNICODE_STRING *)(*(_QWORD *)(a1 + 16) + 40LL), a7, (PVOID *)(a1 + 2064));
    v17 = (UNICODE_STRING *)(*(_QWORD *)(a1 + 16) + 40LL);
    *(_DWORD *)(a1 + 2136) = 30;
    PortGetLinkTimeoutValue(v17, a7, (unsigned int *)(a1 + 2136));
    v18 = (UNICODE_STRING *)(*(_QWORD *)(a1 + 16) + 40LL);
    *(_DWORD *)(a1 + 4188) = 0;
    PortGetIoTimeoutValue(v18, (_DWORD *)(a1 + 4188));
    v19 = (UNICODE_STRING *)(*(_QWORD *)(a1 + 16) + 40LL);
    *(_QWORD *)(a1 + 4960) = 0LL;
    PortGetIoLatencyCapValue(v19, (_DWORD *)(a1 + 4960));
    if ( *(_QWORD *)(a1 + 4960) )
    {
      *(_QWORD *)(a1 + 4960) *= 10000LL;
    }
    v20 = (UNICODE_STRING *)(*(_QWORD *)(a1 + 16) + 40LL);
    *(_DWORD *)(a1 + 5732) = 0;
    PortGetBusyRetryCountValue(v20, (_DWORD *)(a1 + 5732));
    v21 = (UNICODE_STRING *)(*(_QWORD *)(a1 + 16) + 40LL);
    *(_DWORD *)(a1 + 5736) = 0;
    PortGetBusyPauseTimeValue(v21, (_DWORD *)(a1 + 5736));
    RtlInitUnicodeString(&DestinationString, L"StorPort");
    RtlInitUnicodeString(&v45, L"TotalSenseDataBytes");
    KeyHandle = 4;
    p_Uuid = (__int64)&v48;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0 )
    {
      v22 = v48;
    }
    else
    {
      v22 = 256;
      v48 = 256;
    }
    if ( v22 > 0x12 )
    {
      v23 = v22;
      if ( v22 >= 0xFF )
      {
        v23 = -1;
      }
      *(_BYTE *)(a1 + 4956) = v23;
    }
    else
    {
      *(_BYTE *)(a1 + 4956) = 18;
    }
    RtlInitUnicodeString(&v45, L"EnableIdlePowerManagement");
    KeyHandle = 4;
    p_Uuid = (__int64)&v49;
    *(_BYTE *)(a1 + 104) &= ~0x20u;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0 )
    {
      v24 = *(_BYTE *)(a1 + 104);
      if ( v49 )
      {
        v25 = v24 | 0x20;
      }
      else
      {
        v25 = v24 & 0xDF;
      }
      *(_BYTE *)(a1 + 104) = v25;
    }
    RtlInitUnicodeString(&v45, L"DisableRuntimePowerManagement");
    *(_BYTE *)(a1 + 107) &= ~0x20u;
    p_Uuid = (__int64)&v50;
    KeyHandle = 4;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0 )
    {
      v26 = *(_BYTE *)(a1 + 107);
      if ( v50 )
      {
        v27 = v26 | 0x20;
      }
      else
      {
        v27 = v26 & 0xDF;
      }
      *(_BYTE *)(a1 + 107) = v27;
    }
    RtlInitUnicodeString(&v45, L"DisableD3Cold");
    v28 = *(_BYTE *)(a1 + 107) & 0xEF;
    KeyHandle = 4;
    *(_BYTE *)(a1 + 107) = v28 | 8;
    p_Uuid = (__int64)&v51;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0 )
    {
      v29 = *(_BYTE *)(a1 + 107);
      if ( v51 )
      {
        v30 = v29 & 0xF7;
      }
      else
      {
        v30 = v29 | 8;
      }
      *(_BYTE *)(a1 + 107) = v30;
    }
    RtlInitUnicodeString(&v45, L"IdleTimeoutInMS");
    *(_DWORD *)(a1 + 5040) = 60000;
    p_Uuid = (__int64)&v52;
    KeyHandle = 4;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0 )
    {
      v31 = v52;
      *(_BYTE *)(a1 + 107) |= 0x80u;
      *(_DWORD *)(a1 + 5040) = v31;
    }
    if ( (unsigned int)Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(a1 + 5044) = 30000;
      RtlInitUnicodeString(&v45, L"TBTIdleTimeoutInMS");
      KeyHandle = 4;
      p_Uuid = (__int64)&v53;
      if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0 )
      {
        v32 = v53;
        *(_BYTE *)(a1 + 113) |= 4u;
        *(_DWORD *)(a1 + 5044) = v32;
      }
    }
    *(_BYTE *)(a1 + 113) &= ~1u;
    RtlInitUnicodeString(&v45, L"DlrmDisable");
    KeyHandle = 4;
    p_Uuid = (__int64)&v54;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0 )
    {
      *(_BYTE *)(a1 + 113) = (v54 != 0) | *(_BYTE *)(a1 + 113) & 0xFE;
    }
    RtlInitUnicodeString(&v45, L"UseDMAv3");
    *(_BYTE *)(a1 + 108) &= ~4u;
    p_Uuid = (__int64)&v55;
    KeyHandle = 4;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0 )
    {
      *(_BYTE *)(a1 + 108) = (v55 != 0 ? 4 : 0) | *(_BYTE *)(a1 + 108) & 0xFB;
    }
    RtlInitUnicodeString(&v45, L"PowerSrbTimeout");
    *(_DWORD *)(a1 + 5672) = *(_DWORD *)(a1 + 4188);
    KeyHandle = 4;
    p_Uuid = (__int64)&v56;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0
      && v56 )
    {
      *(_DWORD *)(a1 + 5672) = v56;
    }
    if ( *(_DWORD *)(a1 + 5672) > 0x6Eu )
    {
      *(_DWORD *)(a1 + 5672) = 110;
    }
    RtlInitUnicodeString(&v45, L"BusSpecificResetTimeout");
    *(_DWORD *)(a1 + 6096) = 5;
    p_Uuid = (__int64)&v46;
    KeyHandle = 4;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0
      && v46 )
    {
      *(_DWORD *)(a1 + 6096) = v46;
    }
    RtlInitUnicodeString(&v45, L"PLDRTimeout");
    *(_DWORD *)(a1 + 6100) = 10;
    p_Uuid = (__int64)&v46;
    v46 = 0;
    KeyHandle = 4;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0
      && v46 )
    {
      *(_DWORD *)(a1 + 6100) = v46;
    }
    RtlInitUnicodeString(&v45, L"DisableNVMeActiveNamespaceIDListCheck");
    *(_BYTE *)(a1 + 111) &= ~0x40u;
    p_Uuid = (__int64)&v57;
    KeyHandle = 4;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0 )
    {
      v33 = *(_BYTE *)(a1 + 111);
      if ( v57 )
      {
        v34 = v33 | 0x40;
      }
      else
      {
        v34 = v33 & 0xBF;
      }
      *(_BYTE *)(a1 + 111) = v34;
    }
    v35 = *(_BYTE *)(a1 + 108) & 0xFE;
    *(_QWORD *)(a1 + 5032) = 0LL;
    *(_BYTE *)(a1 + 108) = v35 | 0x20;
    memset_0(v60, 0, 0x148uLL);
    v36 = *(_QWORD *)(a1 + 16);
    v60[0] = 255;
    v61 = 0LL;
    v62 = 0xFFFFFFFFLL;
    v64 = 0;
    v63 = -1;
    PortGetRegistrySettings((UNICODE_STRING *)(v36 + 40), a7, v60);
    *(_QWORD *)(a1 + 4352) = v62;
    *(_QWORD *)(a1 + 4360) = v61;
    *(_DWORD *)(a1 + 4336) = v63;
    *(_DWORD *)(a1 + 4344) = v64;
    *(_QWORD *)(a1 + 4368) = 0LL;
    *(_QWORD *)(a1 + 4376) = 0LL;
    *(_QWORD *)(a1 + 4384) = 0xFFFFFFFFLL;
    *(_DWORD *)(a1 + 4340) = 6;
    if ( a8 != 127 )
    {
      *(_DWORD *)(a1 + 4340) = a8;
    }
    RaidDriverGetName(a3, (__int64)&v59);
    *(_QWORD *)(a1 + 4784) = *((_QWORD *)&v59 + 1);
    RaidAllocateDeviceProperty(DeviceObject, v37, (_QWORD *)(a1 + 4792));
    v38 = RaidLogListSize == 0;
    *(_DWORD *)(a1 + 4996) = RaidLogListSize;
    v39 = a1 + 6336;
    *(_DWORD *)(a1 + 4992) = -1;
    if ( v38 )
    {
      v39 = 0LL;
    }
    *(_QWORD *)(a1 + 5000) = v39;
    if ( StorageD3AllowedOnCurrentPlatform )
    {
      StorageD3InModernStandbyEnabled = 1;
    }
    if ( RaidQueryAcpiDsdStorageD3Property(*(PDEVICE_OBJECT *)(a1 + 8), (_DWORD *)(a1 + 5776)) )
    {
      StorageD3InModernStandbyEnabled = *(_DWORD *)(a1 + 5776) != 0;
    }
    if ( StorageD3RegistryState == 1 )
    {
      StorageD3InModernStandbyEnabled = 1;
    }
    else
    {
      if ( !StorageD3RegistryState )
      {
        StorageD3InModernStandbyEnabled = 0;
      }
      if ( !StorageD3InModernStandbyEnabled )
      {
        goto LABEL_72;
      }
    }
    *(_BYTE *)(a1 + 112) |= 0x40u;
LABEL_72:
    if ( EnableNVMeICE && (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 184LL) & 0x20000) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline();
      v41 = *(_DRIVER_OBJECT **)(a3 + 8);
      NotificationEntry = (PVOID *)(a1 + 6264);
      if ( IsEnabledDeviceUsageNoInline )
      {
        IoRegisterPlugPlayNotification(
          EventCategoryDeviceInterfaceChange,
          1u,
          (PVOID)&GUID_DEVINTERFACE_NVME_ICE,
          v41,
          (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)RegisterForNvmeIceInterfaceCallback,
          (PVOID)a1,
          NotificationEntry);
      }
      else
      {
        IoRegisterPlugPlayNotification(
          EventCategoryDeviceInterfaceChange,
          1u,
          (PVOID)&GUID_DEVINTERFACE_NVME_ICE,
          v41,
          (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)RegisterForNvmeIceInterfaceCallback,
          0LL,
          NotificationEntry);
      }
    }
    Uuid = 0LL;
    RtlInitUnicodeString(&v45, L"AdapterGuid");
    p_Uuid = (__int64)&Uuid;
    KeyHandle = 16;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 3u, &p_Uuid, &KeyHandle) < 0
      && ExUuidCreate(&Uuid) >= 0 )
    {
      PortRegistryWriteDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 3u, (void *)p_Uuid, 0x10u);
    }
    *(UUID *)(a1 + 5128) = Uuid;
    StorpInitializeAdapterTelemetry(a1);
    *(_DWORD *)(a1 + 6240) = FirmwareActivateTimeout;
    RtlInitUnicodeString(&v45, L"FwActivateTimeoutForController");
    KeyHandle = 4;
    p_Uuid = (__int64)&v58;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v45, 4u, &p_Uuid, &KeyHandle) >= 0 )
    {
      *(_DWORD *)(a1 + 6240) = v58;
    }
    KeInitializeDpc(
      (PRKDPC)(*(_QWORD *)(a1 + 8) + 200LL),
      (PKDEFERRED_ROUTINE)RaidpAdapterDpcRoutine,
      *(PVOID *)(a1 + 8));
    KeInitializeEvent((PRKEVENT)(a1 + 6168), SynchronizationEvent, 0);
    *(_DWORD *)(a1 + 128) &= ~2u;
    result = 0LL;
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  return result;
}

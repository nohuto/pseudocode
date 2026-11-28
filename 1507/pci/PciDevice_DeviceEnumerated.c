/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x1C002F7F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001508 (WPP_RECORDER_SF_DD.c)
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E070 (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C002E700 (PciDeviceAssembleCustomProperties.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C002F270 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C003A9A0 (PciBridgeAssembleCustomProperties.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rcx
  _DWORD *PoolWithTag; // r13
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v7; // rax
  _IRP *v8; // rdx
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // r15d
  _DEVICE_OBJECT *v13; // rcx
  int v14; // r14d
  ULONG v15; // r12d
  HANDLE v16; // rdi
  NTSTATUS v17; // edi
  NTSTATUS v18; // eax
  int v19; // r14d
  _OWORD *v20; // rax
  __int64 v21; // rdx
  DEVPROPKEY **v22; // rcx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  bool v31; // zf
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  int *p_Data; // rbx
  __int64 v36; // rdi
  PVOID v38; // rax
  __int64 v39; // rcx
  PKEVENT v40; // [rsp+28h] [rbp-D8h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-D0h]
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v43[4]; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v45; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE DeviceRegKey; // [rsp+58h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK v47; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING ValueName; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  struct _KEVENT Event; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v53; // [rsp+E8h] [rbp-18h]
  __int128 v54; // [rsp+F8h] [rbp-8h]
  _QWORD v55[9]; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v56[5]; // [rsp+180h] [rbp+80h] BYREF
  char Data; // [rsp+194h] [rbp+94h] BYREF

  if ( (*(_QWORD *)(a3 + 1424) & 0x200000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*(PDEVICE_OBJECT *)(a3 + 64), (_DWORD *)(a3 + 1496));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1424), 0x200000000uLL);
  }
  memset(v55, 0, sizeof(v55));
  v4 = *(_DEVICE_OBJECT **)(a3 + 64);
  *(_QWORD *)&v53 = &GUID_D3COLD_SUPPORT_INTERFACE;
  DWORD2(v53) = 65608;
  PoolWithTag = 0LL;
  v54 = (unsigned __int64)v55;
  AttachedDeviceReference = IoGetAttachedDeviceReference(v4);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v7 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &v47);
  v8 = v7;
  if ( v7 )
  {
    v9 = v53;
    v7->IoStatus.Status = -1073741637;
    v10 = v54;
    v7->IoStatus.Information = 0LL;
    CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.Create.SecurityContext = v9;
    CurrentStackLocation[-1].MinorFunction = 8;
    *((_OWORD *)&CurrentStackLocation[-1].Parameters.MountVolume + 1) = v10;
    Status = IofCallDriver(AttachedDeviceReference, v8);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v47.Status;
    }
    if ( Status >= 0 )
    {
      ObfDereferenceObject(AttachedDeviceReference);
      Status = v47.Status;
      goto LABEL_8;
    }
  }
  else
  {
    Status = -1073741670;
  }
  if ( AttachedDeviceReference )
    ObfDereferenceObject(AttachedDeviceReference);
LABEL_8:
  if ( Status >= 0 )
  {
    Status = ((__int64 (__fastcall *)(_QWORD, _BYTE *))v55[6])(v55[1], v43);
    if ( Status >= 0 && v43[0] )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1424), 0x20000000uLL);
    if ( v55[3] )
      ((void (__fastcall *)(_QWORD))v55[3])(v55[1]);
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1196) = 2;
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1196) = 3;
  }
  if ( !*(_DWORD *)(a3 + 1196) )
  {
    v13 = *(_DEVICE_OBJECT **)(a3 + 64);
    v14 = 0;
    DeviceRegKey = 0LL;
    v15 = 0;
    if ( IoOpenDeviceRegistryKey(v13, 1u, 0x20019u, &DeviceRegKey) >= 0 )
    {
      v16 = DeviceRegKey;
      KeyHandle = 0LL;
      ResultLength = 0;
      v45 = 0;
      v47.Pointer = 0LL;
      RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v16;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v17 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v17 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"D3ColdSupported");
        v18 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
        v17 = v18;
        if ( v18 == -1073741789 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
          if ( PoolWithTag )
          {
            v17 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v45);
            if ( v17 >= 0 )
            {
              if ( PoolWithTag[1] == 4 )
              {
                ResultLength -= 12;
                v38 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
                v47.Pointer = v38;
                if ( v38 )
                {
                  memmove(v38, PoolWithTag + 3, ResultLength);
                  v15 = ResultLength;
                }
                else
                {
                  v17 = -1073741670;
                }
              }
              else
              {
                v17 = -1073741811;
              }
            }
          }
          else
          {
            v17 = -1073741670;
          }
        }
        else if ( v18 >= 0 )
        {
          v17 = -1073741823;
        }
      }
      if ( KeyHandle )
        ZwClose(KeyHandle);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0x42696350u);
      if ( v17 >= 0 )
      {
        if ( v15 == 4 )
        {
          v14 = 3;
          if ( *(_DWORD *)v47.Pointer )
            v14 = 2;
        }
        ExFreePoolWithTag(v47.Pointer, 0x42696350u);
      }
      else
      {
        v14 = 1;
      }
    }
    if ( DeviceRegKey )
      ZwClose(DeviceRegKey);
    v19 = v14 - 2;
    if ( v19 )
    {
      if ( v19 == 1 )
        *(_DWORD *)(a3 + 1196) = 1;
    }
    else
    {
      *(_DWORD *)(a3 + 1196) = 3;
    }
    if ( *(_DWORD *)(a3 + 1196) == 3 )
    {
      if ( *(_DWORD *)(a3 + 1024) != 1 )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)1);
        PciSetHardwarePowerStatePassive(a3, 1);
        *(_DWORD *)(a3 + 1024) = 1;
      }
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
    }
  }
  if ( *(_BYTE *)(a3 + 37) == 6 )
  {
    if ( *(_BYTE *)(a3 + 38) == 4 )
    {
      Status = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 64), 2u, 0x1F0000u, &Handle);
      if ( Status < 0 )
      {
        v39 = *(_QWORD *)(a3 + 80);
        if ( (*(_DWORD *)(v39 + 608) & 0x200000) == 0 )
        {
          LODWORD(IoStatusBlock) = (*(_DWORD *)(a3 + 28) >> 5) & 7;
          LODWORD(v40) = *(_DWORD *)(a3 + 28) & 0x1F;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(v39 + 720),
            3u,
            2u,
            0xAu,
            (__int64)&WPP_fbf8c1e161ec30dfda7b1855ab2af150_Traceguids,
            v40,
            IoStatusBlock);
          PciDisconnectDevice(a3);
          PciSetHardwarePowerStatePassive(a3, 4);
        }
      }
      else
      {
        ZwClose(Handle);
      }
    }
    if ( *(_BYTE *)(a3 + 37) == 6 && !*(_BYTE *)(a3 + 38) )
      return (unsigned int)Status;
  }
  v20 = v56;
  v21 = 8LL;
  v22 = &PciDeviceDefaultPropertyList;
  do
  {
    v20 += 8;
    v23 = *(_OWORD *)v22;
    v24 = *((_OWORD *)v22 + 1);
    v22 += 16;
    *(v20 - 8) = v23;
    v25 = *((_OWORD *)v22 - 6);
    *(v20 - 7) = v24;
    v26 = *((_OWORD *)v22 - 5);
    *(v20 - 6) = v25;
    v27 = *((_OWORD *)v22 - 4);
    *(v20 - 5) = v26;
    v28 = *((_OWORD *)v22 - 3);
    *(v20 - 4) = v27;
    v29 = *((_OWORD *)v22 - 2);
    *(v20 - 3) = v28;
    v30 = *((_OWORD *)v22 - 1);
    *(v20 - 2) = v29;
    *(v20 - 1) = v30;
    --v21;
  }
  while ( v21 );
  v31 = *(_BYTE *)(a3 + 44) == 0;
  v32 = *((_OWORD *)v22 + 1);
  *v20 = *(_OWORD *)v22;
  v33 = *((_OWORD *)v22 + 2);
  v20[1] = v32;
  v34 = *((_OWORD *)v22 + 3);
  v20[2] = v33;
  v20[3] = v34;
  if ( v31 )
    PciDeviceAssembleCustomProperties(a3, v56);
  else
    PciBridgeAssembleCustomProperties(a3, v56);
  p_Data = (int *)&Data;
  v36 = 34LL;
  do
  {
    if ( p_Data[1] >= 0 )
      IoSetDevicePropertyData(
        *(PDEVICE_OBJECT *)(a3 + 64),
        *(const DEVPROPKEY **)(p_Data - 5),
        0,
        *(p_Data - 3),
        *(p_Data - 2),
        *(p_Data - 1),
        p_Data);
    p_Data += 8;
    --v36;
  }
  while ( v36 );
  return 0LL;
}

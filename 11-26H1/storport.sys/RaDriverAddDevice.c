/*
 * XREFs of RaDriverAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     CreateNvmeAdapter
 *     DeleteNvmeAdapter
 *     Feature_NativeNVMeStackEnableForClientOS__private_IsEnabledDeviceUsageNoInline
 *     InitializeNvmeAdapter
 *     PortReadStorageBusType
 *     PortRegistryReadDeviceKey
 *     PortRegistryWriteDeviceKey
 *     RaFindDriverInitData
 *     RaGetBusInterface
 *     RaidAdapterHack
 *     RaidCreateAdapter
 *     RaidCreateDeviceName
 *     RaidDeleteAdapter
 *     RaidInitializeAdapter
 *     StorIsChildAdapterPdo
 *     WPP_SF_qq
 */

__int64 __fastcall RaDriverAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT DeviceObject)
{
  _DWORD *v4; // rsi
  _DWORD *DeviceExtension; // r13
  char v6; // bl
  __int64 v7; // r14
  int BusInterface; // eax
  int v9; // edx
  _QWORD *DriverInitData; // rdi
  char StorageBusType; // r15
  int v12; // r14d
  ULONG v13; // edx
  int NvmeAdapter; // edi
  PDEVICE_OBJECT v15; // rax
  _DEVICE_OBJECT *v16; // r15
  __int64 v17; // r14
  int v18; // eax
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  int v23; // [rsp+38h] [rbp-61h]
  PDEVICE_OBJECT SourceDevice; // [rsp+40h] [rbp-59h] BYREF
  int v25; // [rsp+48h] [rbp-51h] BYREF
  __int64 v26; // [rsp+50h] [rbp-49h] BYREF
  int v27; // [rsp+58h] [rbp-41h] BYREF
  int v28; // [rsp+5Ch] [rbp-3Dh] BYREF
  BOOL v29; // [rsp+60h] [rbp-39h] BYREF
  UNICODE_STRING v30; // [rsp+68h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-21h] BYREF
  UNICODE_STRING DeviceName; // [rsp+88h] [rbp-11h] BYREF
  int v33[2]; // [rsp+98h] [rbp-1h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp+7h] BYREF
  char v36; // [rsp+110h] [rbp+77h]
  int KeyHandle; // [rsp+118h] [rbp+7Fh] BYREF

  LODWORD(v26) = 0;
  KeyHandle = 0;
  SourceDevice = 0LL;
  v4 = 0LL;
  v25 = 0;
  DeviceExtension = 0LL;
  v27 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  DestinationString = 0LL;
  v28 = 0;
  v30 = 0LL;
  v29 = 0;
  v36 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids,
      DriverObject,
      DeviceObject);
  }
  DeviceName = 0LL;
  *(_QWORD *)v33 = IoGetDriverObjectExtension(DriverObject, DriverEntry);
  v7 = *(_QWORD *)v33;
  RaidCreateDeviceName(DeviceObject, &DeviceName, (unsigned __int32 *)&v25);
  BusInterface = RaGetBusInterface(DeviceObject);
  v9 = 0;
  if ( BusInterface != -1 )
  {
    v9 = BusInterface;
  }
  DriverInitData = RaFindDriverInitData(v7, v9);
  StorageBusType = PortReadStorageBusType((UNICODE_STRING *)(v7 + 40), 0, (int *)&v26);
  if ( StorIsChildAdapterPdo(DeviceObject) && PortReadStorageBusType((UNICODE_STRING *)(v7 + 40), 1, &KeyHandle) == 1 )
  {
    v12 = KeyHandle;
  }
  else
  {
    v12 = v26;
    if ( !StorageBusType )
    {
      v12 = 127;
    }
  }
  if ( v12 == 20 )
  {
    v6 = 1;
    goto LABEL_31;
  }
  if ( v12 == 17 )
  {
    if ( DisableNativeNVMeStack )
    {
      goto LABEL_37;
    }
    if ( DriverInitData && (DriverInitData[23] & 0x40000000) != 0 )
    {
      if ( g_OSisClient )
      {
        if ( (unsigned int)Feature_NativeNVMeStackEnableForClientOS__private_IsEnabledDeviceUsageNoInline() )
        {
          v6 = 1;
        }
      }
      else
      {
        v6 = 1;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"StorPort");
    RtlInitUnicodeString(&v30, L"EnableNVMeInterface");
    v26 = (__int64)&v27;
    KeyHandle = 4;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v30, 4u, &v26, &KeyHandle) < 0 )
    {
      if ( !v6 )
      {
        goto LABEL_31;
      }
    }
    else
    {
      if ( !v27 )
      {
LABEL_28:
        v6 = 0;
        goto LABEL_31;
      }
      v6 = 1;
    }
    if ( !DriverInitData || (DriverInitData[23] & 0x40000000) != 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"StorPort");
      RtlInitUnicodeString(&v30, L"DMArSupport");
      v26 = (__int64)&v28;
      KeyHandle = 4;
      if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v30, 4u, &v26, &KeyHandle) >= 0 )
      {
        v29 = v28 != 0;
        RtlInitUnicodeString(&DestinationString, L"DMA Management");
        RtlInitUnicodeString(&v30, L"RemappingSupported");
        PortRegistryWriteDeviceKey(DeviceObject, &DestinationString, (__int64)&v30, 4u, &v29, 4u);
      }
      goto LABEL_31;
    }
    goto LABEL_28;
  }
LABEL_31:
  if ( !DisableNativeNVMeStack && DriverInitData && (DriverInitData[23] & 0x40000) != 0 )
  {
    v6 = 1;
    v36 = 1;
LABEL_36:
    v13 = 1440;
    goto LABEL_38;
  }
  if ( v6 )
  {
    goto LABEL_36;
  }
LABEL_37:
  v13 = 48 * (RaidLogListSize + 132);
LABEL_38:
  NvmeAdapter = IoCreateDevice(
                  DriverObject,
                  v13,
                  &DeviceName,
                  FILE_DEVICE_CONTROLLER,
                  FILE_DEVICE_SECURE_OPEN,
                  0,
                  &SourceDevice);
  if ( NvmeAdapter < 0 )
  {
    goto LABEL_58;
  }
  if ( v6 )
  {
    DeviceExtension = SourceDevice->DeviceExtension;
    NvmeAdapter = CreateNvmeAdapter(DeviceExtension, SourceDevice, v36);
    if ( NvmeAdapter < 0 )
    {
      goto LABEL_59;
    }
  }
  else
  {
    v4 = SourceDevice->DeviceExtension;
    NvmeAdapter = RaidCreateAdapter(v4);
    if ( NvmeAdapter < 0 )
    {
      goto LABEL_61;
    }
  }
  v15 = IoAttachDeviceToDeviceStack(SourceDevice, DeviceObject);
  v16 = v15;
  if ( !v15 )
  {
    NvmeAdapter = -1073741823;
    goto LABEL_58;
  }
  v23 = v12;
  v17 = *(_QWORD *)v33;
  if ( v6 )
  {
    v18 = InitializeNvmeAdapter(
            (__int64)DeviceExtension,
            (__int64)SourceDevice,
            *(__int64 *)v33,
            (__int64)v15,
            DeviceObject,
            (__int128 *)&DeviceName,
            v25,
            v23);
  }
  else
  {
    v18 = RaidInitializeAdapter(
            (__int64)v4,
            (__int64)SourceDevice,
            *(__int64 *)v33,
            (__int64)v15,
            DeviceObject,
            (__int128 *)&DeviceName,
            v25,
            v23);
  }
  DeviceName.Buffer = 0LL;
  NvmeAdapter = v18;
  if ( v18 < 0 )
  {
    IoDetachDevice(v16);
LABEL_58:
    if ( v6 )
    {
LABEL_59:
      if ( DeviceExtension )
      {
        DeleteNvmeAdapter((__int64)DeviceExtension);
      }
LABEL_63:
      if ( SourceDevice )
      {
        IoDeleteDevice(SourceDevice);
      }
      goto LABEL_65;
    }
LABEL_61:
    if ( v4 )
    {
      RaidDeleteAdapter((__int64)v4);
    }
    goto LABEL_63;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v17 + 80), &LockHandle);
  v19 = (_QWORD *)(v17 + 56);
  v20 = *(_QWORD *)(v17 + 56);
  if ( v6 )
  {
    v21 = DeviceExtension + 16;
  }
  else
  {
    v21 = v4 + 16;
  }
  if ( *(_QWORD **)(v20 + 8) != v19 )
  {
    __fastfail(3u);
  }
  v21[1] = v19;
  *v21 = v20;
  *(_QWORD *)(v20 + 8) = v21;
  *v19 = v21;
  ++*(_DWORD *)(v17 + 72);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v6 )
  {
    RaidAdapterHack((__int64)v4);
  }
  SourceDevice->Flags |= 0x10u;
  SourceDevice->Flags &= ~0x80u;
LABEL_65:
  if ( DeviceName.Buffer )
  {
    ExFreePoolWithTag(DeviceName.Buffer, 'SDaR');
  }
  return (unsigned int)NvmeAdapter;
}

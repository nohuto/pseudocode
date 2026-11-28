/*
 * XREFs of ?PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029474
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?ScExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z @ 0x1400062A8 (-ScExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z.c)
 *     ?ScExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z @ 0x140006558 (-ScExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmGetHybridInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_SRB_IO_CONTROL_HYBRID@@@Z @ 0x1400216A8 (-PmGetHybridInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_SRB_IO_CONTROL_HYBRID@@@Z.c)
 *     ?PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z @ 0x140024DC4 (-PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z.c)
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x14002509C (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmGetFirmwareInfo@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_BUS_TYPE@@PEAPEAU_STORAGE_HW_FIRMWARE_INFO@@@Z @ 0x14002535C (-PmGetFirmwareInfo@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_BUS_TYPE@@PEAPEAU_STORAGE_HW_FIRMWARE_I.c)
 *     ?PmQueryStorageProperty@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_PROPERTY_ID@@KPEAPEAX@Z @ 0x1400254D0 (-PmQueryStorageProperty@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_PROPERTY_ID@@KPEAPEAX@Z.c)
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 *     ?PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z @ 0x140025DE0 (-PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z.c)
 */

__int64 __fastcall PmInitializeDevice(struct _DEVICE_EXTENSION *a1, struct _IRP *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  int DevicePropertyData; // ebx
  NTSTATUS v7; // eax
  _DEVICE_OBJECT *v8; // rcx
  __int128 v9; // xmm0
  int v10; // eax
  struct _STORAGE_DEVICE_DESCRIPTOR **v11; // rsi
  struct _STORAGE_HW_FIRMWARE_INFO *v12; // rcx
  ULONG Type; // [rsp+40h] [rbp-19h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-15h] BYREF
  __int64 v16; // [rsp+48h] [rbp-11h] BYREF
  int v17; // [rsp+50h] [rbp-9h]
  _BYTE v18[40]; // [rsp+58h] [rbp-1h] BYREF

  RequiredSize = 0;
  v16 = 0LL;
  v17 = 0;
  v4 = *((_QWORD *)a1 + 1);
  Type = 0;
  v5 = *((_QWORD *)a1 + 2);
  memset(v18, 0, sizeof(v18));
  *(_DWORD *)(v4 + 52) |= *(_DWORD *)(v5 + 52) & 0x40001;
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 1) != 0 )
    *((_DWORD *)a1 + 129) |= 0x1000u;
  DevicePropertyData = IoGetDevicePropertyData(
                         *((PDEVICE_OBJECT *)a1 + 3),
                         &DEVPKEY_Device_ClassGuid,
                         0,
                         0,
                         0x10u,
                         (char *)a1 + 32,
                         &RequiredSize,
                         &Type);
  if ( DevicePropertyData >= 0 )
  {
    v7 = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x2D1084u, 0LL, 0, v18, 0x28u, 0);
    v8 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 2);
    if ( v7 < 0 )
    {
      DevicePropertyData = PmSendDeviceControl(v8, 0x2D1080u, 0LL, 0, &v16, 0xCu, 0);
      if ( DevicePropertyData < 0 )
        return (unsigned int)DevicePropertyData;
      *((_DWORD *)a1 + 42) = HIDWORD(v16);
    }
    else
    {
      v9 = *(_OWORD *)&v18[20];
      *((_DWORD *)a1 + 42) = *(_DWORD *)&v18[16];
      v10 = *(_DWORD *)&v18[8];
      *(_OWORD *)((char *)a1 + 184) = v9;
      *((_DWORD *)a1 + 43) = v10;
      *((_DWORD *)a1 + 45) = 40;
      *((_DWORD *)a1 + 44) = 40;
      PmSendDeviceControl(v8, 0x2D280Cu, (char *)a1 + 176, 0x28u, (char *)a1 + 176, 0x28u, 0);
    }
    DevicePropertyData = PmGetRegistryId(a1, (struct _GUID *)((char *)a1 + 216));
    if ( DevicePropertyData >= 0 )
    {
      v11 = (struct _STORAGE_DEVICE_DESCRIPTOR **)((char *)a1 + 232);
      DevicePropertyData = PmQueryStorageProperty(a1, 0, 0x28u, (void **)a1 + 29);
      if ( DevicePropertyData >= 0 )
      {
        DevicePropertyData = ScExtractDeviceStrings(
                               *v11,
                               (struct _UNICODE_STRING *)((char *)a1 + 344),
                               (struct _UNICODE_STRING *)((char *)a1 + 360),
                               (struct _UNICODE_STRING *)((char *)a1 + 376),
                               (struct _UNICODE_STRING *)((char *)a1 + 392));
        if ( DevicePropertyData >= 0 )
        {
          PmGetFirmwareInfo(a1, (*v11)->BusType, (PVOID *)a1 + 30);
          v12 = (struct _STORAGE_HW_FIRMWARE_INFO *)*((_QWORD *)a1 + 30);
          if ( !v12
            || (DevicePropertyData = ScExtractFirmwareRevision(v12, (struct _UNICODE_STRING *)((char *)a1 + 376)),
                DevicePropertyData >= 0) )
          {
            PmQueryStorageProperty(a1, 2u, 0x10u, (void **)a1 + 31);
            if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 0x40001) == 0 )
              PmQueryStorageProperty(a1, 4u, 0x1Cu, (void **)a1 + 32);
            PmQueryStorageProperty(a1, 6u, 0x1Cu, (void **)a1 + 33);
            PmQueryStorageProperty(a1, 7u, 0xCu, (void **)a1 + 34);
            PmQueryStorageProperty(a1, 8u, 0xCu, (void **)a1 + 35);
            PmQueryStorageProperty(a1, 0xBu, 0x28u, (void **)a1 + 36);
            PmQueryStorageProperty(a1, 0xEu, 0x20u, (void **)a1 + 37);
            PmQueryStorageProperty(a1, 0x3Cu, 0x30u, (void **)a1 + 38);
            PmGetHybridInfo((PDEVICE_OBJECT *)a1, (PVOID *)a1 + 39);
            PmQueryStorageProperty(a1, 1u, 0x20u, (void **)a1 + 40);
            PmQueryStorageProperty(a1, 0x39u, 0x108u, (void **)a1 + 41);
            PmQueryStorageProperty(a1, 5u, 0x18u, (void **)a1 + 42);
            if ( FsRtlGetVirtualDiskNestingLevel(*((PDEVICE_OBJECT *)a1 + 2), (PULONG)a1 + 12, 0LL) < 0 )
              *((_DWORD *)a1 + 12) = 0;
            DevicePropertyData = PmConstructDeviceLocation(a1, a2);
            if ( DevicePropertyData >= 0 )
              PmGetDevicePropertyString(
                *((struct _DEVICE_OBJECT **)a1 + 3),
                (struct _DEVPROPKEY *)&DEVPKEY_Device_Parent,
                (struct _UNICODE_STRING *)a1 + 29);
          }
        }
      }
    }
  }
  return (unsigned int)DevicePropertyData;
}

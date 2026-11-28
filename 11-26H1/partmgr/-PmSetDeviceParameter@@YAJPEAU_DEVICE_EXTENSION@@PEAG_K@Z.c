/*
 * XREFs of ?PmSetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAG_K@Z @ 0x140021A9C
 * Callers:
 *     ?PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON@@@Z @ 0x14000ABBC (-PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON.c)
 * Callees:
 *     ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x140024F70 (-PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmSetDeviceParameter(struct _DEVICE_EXTENSION *a1, unsigned __int16 *a2, __int64 a3)
{
  NTSTATUS v3; // edi
  PCWSTR Path; // [rsp+48h] [rbp+10h] BYREF
  __int64 ValueData; // [rsp+50h] [rbp+18h] BYREF

  ValueData = a3;
  Path = 0LL;
  v3 = PmOpenDeviceParameter(a1, (void **)&Path);
  if ( v3 >= 0 )
    v3 = RtlWriteRegistryValue(0x40000000u, Path, ATTRIBUTES, 0xBu, &ValueData, 8u);
  if ( Path )
    ZwClose((HANDLE)Path);
  return (unsigned int)v3;
}

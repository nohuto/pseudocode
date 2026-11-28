/*
 * XREFs of ?PmGetBytesPerSector@@YAJPEAU_DEVICE_EXTENSION@@PEAK@Z @ 0x14001DD44
 * Callers:
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x14001D6B4 (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPE.c)
 *     ?PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_PARTITION_ATTRIBUTES_TABLE@@K@Z @ 0x14001DBA4 (-PmWritePartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z @ 0x140021640 (-PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z.c)
 */

__int64 __fastcall PmGetBytesPerSector(struct _DEVICE_EXTENSION *a1, unsigned int *a2)
{
  struct _DEVICE_OBJECT *v3; // r8
  __int64 v4; // rax
  int DriveGeometry; // edx
  struct _DISK_GEOMETRY v7; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v3 = (struct _DEVICE_OBJECT *)*((_QWORD *)a1 + 1);
  memset(&v7, 0, sizeof(v7));
  if ( (*((_DWORD *)v3 + 13) & 1) != 0 || (v4 = *((_QWORD *)a1 + 33)) == 0 )
  {
    DriveGeometry = PmGetDriveGeometry(v3, &v7);
    if ( DriveGeometry >= 0 )
      *a2 = v7.BytesPerSector;
  }
  else
  {
    DriveGeometry = 0;
    *a2 = *(_DWORD *)(v4 + 16);
  }
  return (unsigned int)DriveGeometry;
}

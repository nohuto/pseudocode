/*
 * XREFs of ?PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z @ 0x140022614
 * Callers:
 *     ?PmIoctlCreateDisk@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E490 (-PmIoctlCreateDisk@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlDeleteDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E5B8 (-PmIoctlDeleteDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140022844 (-PmSetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmCreatePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_CREATE_DISK@@@Z @ 0x14001DC98 (-PmCreatePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_CREATE_DISK@@@Z.c)
 */

__int64 __fastcall PmCreateDisk(struct _DEVICE_EXTENSION *a1, struct _CREATE_DISK *a2)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 168LL) && *((_BYTE *)a1 + 604) )
    return 3221225506LL;
  result = PmCreatePartitionTable(*((struct _DEVICE_OBJECT **)a1 + 1), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache((KSPIN_LOCK *)a1);
    return PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
  }
  return result;
}

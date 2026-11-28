/*
 * XREFs of PmCreateDisk @ 0x1C001B0D8
 * Callers:
 *     PmIoctlCreateDisk @ 0x1C00179B0 (PmIoctlCreateDisk.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0017A94 (PmIoctlDeleteDriveLayout.c)
 *     PmSetDriveLayoutEx @ 0x1C001B108 (PmSetDriveLayoutEx.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B7B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000A324 (PmInvalidatePartitionTableCache.c)
 */

NTSTATUS __fastcall PmCreateDisk(PDEVICE_OBJECT *a1, struct _CREATE_DISK *a2)
{
  NTSTATUS result; // eax

  result = IoCreateDisk(a1[2], a2);
  if ( result >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
  }
  return result;
}

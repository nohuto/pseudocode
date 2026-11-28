/*
 * XREFs of ?PmEnforceService@@YAEPEAU_DEVICE_EXTENSION@@@Z @ 0x140006330
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x1400224C4 (-PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall PmEnforceService(struct _DEVICE_EXTENSION *a1)
{
  bool result; // al

  result = 0;
  if ( *(_BYTE *)(*((_QWORD *)PmControlObject + 8) + 170LL) )
    return (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 0x40001) == 0;
  return result;
}

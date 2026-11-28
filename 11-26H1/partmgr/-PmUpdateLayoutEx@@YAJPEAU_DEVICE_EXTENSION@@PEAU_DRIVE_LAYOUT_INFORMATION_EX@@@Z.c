/*
 * XREFs of ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005D54
 * Callers:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005E74 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005F8C (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140008374 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 *     ?PmSetLegacyRemovableFlag@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000DB18 (-PmSetLegacyRemovableFlag@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmRemoveIds@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000E420 (-PmRemoveIds@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmUpdateAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14001DA78 (-PmUpdateAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmLayoutHasIds@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400230B4 (-PmLayoutHasIds@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmValidateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400235FC (-PmValidateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmUpdateLayoutEx(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 v4; // rbx
  struct _KMUTANT *v5; // rbx
  int v6; // esi
  int updated; // eax
  KIRQL v8; // bl

  v4 = *((_QWORD *)PmControlObject + 8);
  PmSetLegacyRemovableFlag(a1, a2);
  v5 = (struct _KMUTANT *)(v4 + 104);
  KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
  PmRemoveIds(a1);
  if ( (*((_DWORD *)a1 + 129) & 0x1000) != 0 )
  {
    updated = PmUpdatePartitionsLegacyRemovable(a1, a2);
  }
  else
  {
    if ( PmLayoutHasIds(a2) )
    {
      v6 = PmUpdateAttributes(a1, a2);
      if ( v6 < 0 || (v6 = PmValidateIds(a1, a2), v6 < 0) )
      {
        KeReleaseMutex(v5, 0);
        return (unsigned int)v6;
      }
    }
    updated = PmUpdatePartitions(a1, a2);
  }
  v6 = updated;
  KeReleaseMutex(v5, 0);
  if ( v6 >= 0 )
  {
    v6 = PmAssociatePartitions(a1, a2);
    if ( v6 >= 0 )
    {
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      PmQueueNotificationWorkItem(a1, "PmUpdateLayoutEx");
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v8);
    }
  }
  return (unsigned int)v6;
}

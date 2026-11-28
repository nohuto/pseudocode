/*
 * XREFs of ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00026F0
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00027D4 (PmWakeupNotificationWorkItem.c)
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002850 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002C00 (-PmUpdatePartitionsFixed@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0009D58 (-PmUpdatePartitionsRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmValidateIds @ 0x1C00140A0 (PmValidateIds.c)
 *     PmUpdateAttributes @ 0x1C00142B0 (PmUpdateAttributes.c)
 *     PmLayoutHasIds @ 0x1C00143F4 (PmLayoutHasIds.c)
 */

__int64 __fastcall PmUpdateLayoutEx(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  KIRQL v4; // dl
  bool v5; // si
  __int64 result; // rax
  unsigned int v7; // esi
  KIRQL v8; // di

  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 12);
  v5 = (a1[19] & 1) != 0;
  KeReleaseSpinLock(a1 + 12, v4);
  if ( !v5 )
    return 0LL;
  if ( (*(_DWORD *)(a1[2] + 52) & 1) != 0 )
  {
    result = PmUpdatePartitionsRemovable((struct _DEVICE_EXTENSION *)a1, a2);
  }
  else
  {
    if ( (unsigned __int8)PmLayoutHasIds(a2) )
    {
      result = PmUpdateAttributes(a1, a2);
      if ( (int)result < 0 )
        return result;
      result = PmValidateIds(a1, a2);
      if ( (int)result < 0 )
        return result;
    }
    result = PmUpdatePartitionsFixed((struct _DEVICE_EXTENSION *)a1, a2);
  }
  if ( (int)result >= 0 )
  {
    result = PmAssociatePartitions((struct _DEVICE_EXTENSION *)a1, a2);
    v7 = result;
    if ( (int)result >= 0 )
    {
      v8 = KeAcquireSpinLockRaiseToDpc(a1 + 12);
      PmWakeupNotificationWorkItem(a1);
      KeReleaseSpinLock(a1 + 12, v8);
      return v7;
    }
  }
  return result;
}

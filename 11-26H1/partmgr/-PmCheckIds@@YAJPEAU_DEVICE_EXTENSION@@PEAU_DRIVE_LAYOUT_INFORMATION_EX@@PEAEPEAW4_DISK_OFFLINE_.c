/*
 * XREFs of ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x14000E388
 * Callers:
 *     ?PmValidateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400235FC (-PmValidateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x140022D68 (-PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLI.c)
 *     ?PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x140025968 (-PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLI.c)
 */

__int64 __fastcall PmCheckIds(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned __int8 *a3,
        enum _DISK_OFFLINE_REASON *a4)
{
  __int64 v4; // rax
  unsigned int v5; // edi
  int v8; // eax
  KIRQL v9; // al

  v4 = *((_QWORD *)a1 + 66);
  v5 = 0;
  *a3 = 0;
  *(_DWORD *)a4 = 0;
  if ( (v4 & 1) != 0 )
    return v5;
  if ( !a2->PartitionStyle )
  {
    v8 = PmCheckIdsMbr(a1, a2, a3, a4);
LABEL_6:
    v5 = v8;
    if ( v8 < 0 )
      return v5;
    goto LABEL_7;
  }
  if ( a2->PartitionStyle == 1 )
  {
    v8 = PmCheckIdsGpt(a1, a2, a3, a4);
    goto LABEL_6;
  }
LABEL_7:
  if ( *(_DWORD *)a4 == 4 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    *((_DWORD *)a1 + 129) |= 0x800u;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v9);
  }
  return v5;
}

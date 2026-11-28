/*
 * XREFs of ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005E74
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005D54 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmFreePending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1400047EC (-PmFreePending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z @ 0x1400049D4 (-PartitionInsertPatch@@YAJPEAU_PARTITION_EXTENSION@@_K11@Z.c)
 *     ?PmAssociatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x14000A264 (-PmAssociatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000D140 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmAssociatePartitions(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  KSPIN_LOCK *v2; // r14
  int inserted; // ebp
  _QWORD *v6; // rdi
  KIRQL v7; // r15
  _QWORD *i; // rbx
  _QWORD *j; // rbx

  v2 = a1 + 14;
  inserted = 0;
  v6 = a1 + 112;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
  {
    *(i - 14) = 0LL;
    if ( a2->PartitionStyle == 1
      && i[7] == *(_QWORD *)&PARTITION_PATCH_GUID.Data1
      && i[8] == *(_QWORD *)PARTITION_PATCH_GUID.Data4 )
    {
      *((_DWORD *)i - 26) |= 0x40u;
      inserted = PmAssociatePartition((struct _DEVICE_EXTENSION *)a1, (struct _PARTITION_EXTENSION *)(i - 18));
      if ( inserted < 0 )
      {
LABEL_16:
        KeReleaseSpinLock(v2, v7);
        goto LABEL_15;
      }
    }
  }
  for ( j = (_QWORD *)*v6; j != v6; j = (_QWORD *)*j )
  {
    if ( (*(_DWORD *)(j - 13) & 0x40) == 0 && (_QWORD *)j[23] == j + 23 )
    {
      inserted = PartitionInsertPatch((struct _PARTITION_EXTENSION *)(j - 18), 0LL, j[4], j[5]);
      if ( inserted < 0 )
        goto LABEL_16;
    }
  }
  KeReleaseSpinLock(v2, v7);
  PmCommitPending((struct _DEVICE_EXTENSION *)a1, a2);
LABEL_15:
  PmFreePending(a1);
  return (unsigned int)inserted;
}

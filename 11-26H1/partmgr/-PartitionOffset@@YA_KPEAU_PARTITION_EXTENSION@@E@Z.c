/*
 * XREFs of ?PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005CEC
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000D140 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmGrowPartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_GROW_PARTITION@@_J@Z @ 0x14000D3F0 (-PmGrowPartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_GROW_PAR.c)
 *     ?PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x14000ED58 (-PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z.c)
 *     ?PartitionIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400258FC (-PartitionIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionIoctlBandmgmt@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400280BC (-PartitionIoctlBandmgmt@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PartitionOffset(struct _PARTITION_EXTENSION *a1, char a2)
{
  char *v2; // rax

  v2 = (char *)a1 + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF0uLL) + 328;
  if ( *(char **)v2 == v2 )
    return 0LL;
  else
    return *(_QWORD *)(*(_QWORD *)v2 + 24LL);
}

/*
 * XREFs of ?PartitionAcquireRundownExclusive@@YAXPEAU_PARTITION_EXTENSION@@@Z @ 0x14000BDC8
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000D140 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PartitionAcquireRundownExclusive(struct _PARTITION_EXTENSION *a1)
{
  KeWaitForSingleObject((char *)a1 + 344, Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)a1 + 17);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)a1 + 50));
}

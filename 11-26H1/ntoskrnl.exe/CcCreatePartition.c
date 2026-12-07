/*
 * XREFs of CcCreatePartition
 * Callers:
 *     CcGetPartitionWithCreate
 *     CcInitializeCacheManager
 * Callees:
 *     CcDeletePartition
 *     CcInitializePartition
 *     DbgPrintEx
 *     ExAllocatePoolWithTag
 */

char *__fastcall CcCreatePartition(_QWORD *a1)
{
  const char *v1; // r9
  char *PoolWithTag; // rax
  char *v4; // rbx

  v1 = "ENABLED";
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v1 = "DISABLED";
  }
  DbgPrintEx(0x7Fu, 2u, "CcCreatePartition: Per-Volume Lazywriter is: %s\n\n", v1);
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x640uLL, 'rPcC');
  v4 = PoolWithTag;
  if ( PoolWithTag && !CcInitializePartition(PoolWithTag, a1) )
  {
    v4[1294] = 2;
    CcDeletePartition(v4);
    return 0LL;
  }
  return v4;
}

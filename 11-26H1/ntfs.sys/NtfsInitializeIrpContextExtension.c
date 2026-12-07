/*
 * XREFs of NtfsInitializeIrpContextExtension
 * Callers:
 *     NtfsCleanVolumeMetadata
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsPostSpecial
 * Callees:
 *     memset
 */

PVOID __fastcall NtfsInitializeIrpContextExtension(__int64 a1)
{
  PVOID PoolWithTag; // rbx
  PVOID result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 'sFtN');
  memset(PoolWithTag, 0, 0x78uLL);
  result = PoolWithTag;
  *(_QWORD *)(a1 + 480) = PoolWithTag;
  return result;
}

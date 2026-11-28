/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x140050450
 * Callers:
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x140284138 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsCleanVolumeMetadata @ 0x14028DED8 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

PVOID __fastcall NtfsInitializeIrpContextExtension(__int64 a1)
{
  PVOID PoolWithTag; // rbx
  PVOID result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7346744Eu);
  memset(PoolWithTag, 0, 0x78uLL);
  result = PoolWithTag;
  *(_QWORD *)(a1 + 480) = PoolWithTag;
  return result;
}

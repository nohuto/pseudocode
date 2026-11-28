/*
 * XREFs of NtfsInitializeIrpContextExtension @ 0x1C003F96C
 * Callers:
 *     NtfsPostSpecial @ 0x1C012CB58 (NtfsPostSpecial.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0178BC4 (NtfsCleanVolumeMetadata.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C017D1AC (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 */

PVOID __fastcall NtfsInitializeIrpContextExtension(__int64 a1)
{
  PVOID PoolWithTag; // rbx
  PVOID result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7346744Eu);
  memset(PoolWithTag, 0, 0x78uLL);
  result = PoolWithTag;
  *(_QWORD *)(a1 + 440) = PoolWithTag;
  return result;
}

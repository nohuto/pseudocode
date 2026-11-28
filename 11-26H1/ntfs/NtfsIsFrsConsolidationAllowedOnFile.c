/*
 * XREFs of NtfsIsFrsConsolidationAllowedOnFile @ 0x1400C01D4
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 *     NtfsQueryFileMetadataOptimization @ 0x14027F8BC (NtfsQueryFileMetadataOptimization.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x140284138 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsFrsConsolidationAllowedOnFile(int *a1)
{
  int v1; // eax

  v1 = *a1;
  return (unsigned int)*a1 >= 0x10 || !v1 || v1 == 5 || v1 == 9;
}

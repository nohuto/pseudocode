/*
 * XREFs of NtfsIsFrsConsolidationAllowedOnFile
 * Callers:
 *     NtfsConsolidateAllFileRecords
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsMarkHandle
 *     NtfsQueryFileMetadataOptimization
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsFrsConsolidationAllowedOnFile(int *a1)
{
  int v1; // eax

  v1 = *a1;
  return (unsigned int)*a1 >= 0x10 || !v1 || v1 == 5 || v1 == 9;
}

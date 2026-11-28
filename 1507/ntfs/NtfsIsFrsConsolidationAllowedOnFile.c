/*
 * XREFs of NtfsIsFrsConsolidationAllowedOnFile @ 0x1C015EBC8
 * Callers:
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C017D1AC (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01802C4 (NtfsQueryFileMetadataOptimization.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsFrsConsolidationAllowedOnFile(unsigned int *a1)
{
  unsigned int v1; // eax
  int v2; // ecx
  bool result; // al

  v1 = *a1;
  result = 1;
  if ( *a1 <= 0xF )
  {
    v2 = 64990;
    if ( _bittest(&v2, v1) )
      return 0;
  }
  return result;
}

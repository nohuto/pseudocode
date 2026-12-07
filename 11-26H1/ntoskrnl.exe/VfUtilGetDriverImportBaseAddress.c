/*
 * XREFs of VfUtilGetDriverImportBaseAddress
 * Callers:
 *     <none>
 * Callees:
 *     RtlImageDirectoryEntryToData
 *     VfIsVerifierEnabled
 */

PVOID __fastcall VfUtilGetDriverImportBaseAddress(PVOID BaseOfImage, PULONG Size)
{
  if ( (unsigned int)VfIsVerifierEnabled() && BaseOfImage && Size )
  {
    return RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0xCu, Size);
  }
  else
  {
    return 0LL;
  }
}

/*
 * XREFs of AslComputeCrc32
 * Callers:
 *     AslpFileGetCrcChecksum
 *     AslpFileLargeGetCrcChecksum
 * Callees:
 *     AslpComputeCrc32Impl
 *     AslpComputeCrc32Uma
 *     MmIsUserAddress
 */

__int64 __fastcall AslComputeCrc32(unsigned int a1, char *a2, unsigned int a3)
{
  if ( MmIsUserAddress(a2) )
  {
    return AslpComputeCrc32Uma(a1, a2, a3);
  }
  else
  {
    return AslpComputeCrc32Impl(a1, (__int64)a2, a3);
  }
}

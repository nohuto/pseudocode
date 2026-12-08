/*
 * XREFs of FsLibSetStorageSupportedFeatureFailure
 * Callers:
 *     FsLibProcessStorageSupportedFeaturesStack
 * Callees:
 *     FsLibCopyUnicodeStringFromCountedString
 *     FsLibExtractDriverName
 */

NTSTATUS __fastcall FsLibSetStorageSupportedFeatureFailure(__int64 a1, UNICODE_STRING *a2, _WORD *a3, _WORD *a4)
{
  NTSTATUS result; // eax
  __int64 v7; // r8

  if ( a2 && !a2->Length )
  {
    result = FsLibExtractDriverName(a1, a2);
  }
  if ( a3 && !*a3 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a4[v7] );
    return FsLibCopyUnicodeStringFromCountedString((UNICODE_STRING *)a3, a4, 2 * v7, 0);
  }
  return result;
}

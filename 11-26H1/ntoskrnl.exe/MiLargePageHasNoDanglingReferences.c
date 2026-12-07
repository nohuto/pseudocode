/*
 * XREFs of MiLargePageHasNoDanglingReferences
 * Callers:
 *     MiFreeLargePages
 *     MiReadyLargePageToFree
 * Callees:
 *     MiGetPfnPageSizeIndex
 */

__int64 __fastcall MiLargePageHasNoDanglingReferences(__int64 a1)
{
  __int64 v1; // rbx
  int PfnPageSizeIndex; // eax
  unsigned __int64 i; // rcx

  v1 = a1;
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(a1);
  for ( i = 0LL; i < MiPageSizes[PfnPageSizeIndex]; ++i )
  {
    if ( (unsigned __int16)*(_DWORD *)(v1 + 32) != 2 )
    {
      return 0LL;
    }
    v1 += 48LL;
  }
  return 1LL;
}

/*
 * XREFs of MiPageCombiningActive
 * Callers:
 *     MiDeleteDynamicPfns
 *     MiSignalLargePageRebuild
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiPageCombiningActive(__int64 a1)
{
  if ( a1 )
  {
    return *(_DWORD *)(a1 + 17720) != 0;
  }
  else
  {
    return dword_140E2EE04 != 0;
  }
}

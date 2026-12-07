/*
 * XREFs of AslStringHasWildcard
 * Callers:
 *     AslpPathWildcardMakeLeaves
 * Callees:
 *     <none>
 */

__int64 __fastcall AslStringHasWildcard(__int16 *a1)
{
  unsigned int v1; // edx
  __int16 v2; // ax

  v1 = 0;
  if ( a1 )
  {
    while ( 1 )
    {
      v2 = *a1;
      if ( !*a1 )
      {
        break;
      }
      if ( v2 == 42 || v2 == 63 )
      {
        return 1;
      }
      ++a1;
    }
  }
  return v1;
}

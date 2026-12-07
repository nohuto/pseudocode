/*
 * XREFs of IsLongName_U
 * Callers:
 *     FindLFNorSFN_U
 * Callees:
 *     <none>
 */

__int64 __fastcall IsLongName_U(_WORD *a1, int a2)
{
  int v3; // r8d
  int i; // ecx

  if ( !a2 || a2 > 12 || *a1 == 46 )
  {
    return 1LL;
  }
  v3 = 0;
  for ( i = 0; i < a2; ++i )
  {
    if ( a1[i] == 46 )
    {
      if ( v3 || a2 - i - 1 > 3 )
      {
        return 1LL;
      }
      v3 = 1;
    }
    if ( i >= 8 && !v3 )
    {
      return 1LL;
    }
  }
  return 0LL;
}

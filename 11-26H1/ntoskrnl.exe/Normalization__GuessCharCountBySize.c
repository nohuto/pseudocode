/*
 * XREFs of Normalization__GuessCharCountBySize
 * Callers:
 *     Normalization__Normalize
 *     RtlpNormalizeStringWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall Normalization__GuessCharCountBySize(__int64 a1, int a2)
{
  int v2; // edx

  if ( a2 + (a2 >> 3) >= 64 )
  {
    return (unsigned int)(a2 + (a2 >> 3));
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 24) * a2;
    if ( v2 > 64 )
    {
      return 64;
    }
  }
  return (unsigned int)v2;
}

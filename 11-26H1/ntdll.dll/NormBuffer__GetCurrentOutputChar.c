/*
 * XREFs of NormBuffer__GetCurrentOutputChar
 * Callers:
 *     NormBuffer__IsBlocked
 *     NormBuffer__RecheckStartCombinations
 *     NormBuffer__SortBeforeSameClass
 * Callees:
 *     <none>
 */

__int64 __fastcall NormBuffer__GetCurrentOutputChar(__int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // r9
  unsigned int v3; // r8d
  int v5; // ecx
  int v6; // ecx

  v2 = *a2;
  v3 = **a2;
  if ( (unsigned __int16)(v3 + 10240) <= 0x7FFu )
  {
    if ( (unsigned __int16)v3 < 0xDC00u )
    {
      ++v2;
      v3 <<= 10;
      v6 = *v2;
    }
    else
    {
      v5 = *--v2;
      v6 = v5 << 10;
    }
    v3 = v6 + v3 - 56613888;
  }
  *a2 = v2;
  return v3;
}

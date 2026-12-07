/*
 * XREFs of KiCheckRangeOverlap
 * Callers:
 *     KiAddTriageDumpDataBlock
 *     KiDeduplicateTriageDumpDataArrays
 * Callees:
 *     <none>
 */

char __fastcall KiCheckRangeOverlap(unsigned __int64 *a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rdx
  char result; // al
  unsigned __int64 v8; // rdx

  v3 = *a2;
  v4 = *a1;
  v5 = *a2 + a2[1];
  if ( *a1 >= v5 )
  {
    return 0;
  }
  v6 = v4 + a1[1];
  if ( v6 <= v3 )
  {
    return 0;
  }
  result = 0;
  if ( v4 < v3 )
  {
    a1[1] = v3 - v4;
    if ( v6 > v5 )
    {
      *a3 = v5;
      a3[1] = v6 - v5;
      return 1;
    }
  }
  else
  {
    if ( v6 > v5 )
    {
      *a1 = v5;
      v8 = v6 - v5;
    }
    else
    {
      v8 = 0LL;
    }
    a1[1] = v8;
  }
  return result;
}

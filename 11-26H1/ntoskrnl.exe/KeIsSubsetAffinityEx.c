/*
 * XREFs of KeIsSubsetAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIsSubsetAffinityEx(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // r10
  unsigned __int16 v3; // di
  unsigned __int16 v4; // r9
  unsigned int v5; // r8d

  v2 = a2;
  v3 = *a1;
  if ( *a1 >= *a2 )
  {
    v3 = *a2;
    v2 = a1;
  }
  v4 = 0;
  v5 = 1;
  while ( v4 < v3 )
  {
    if ( (*(_QWORD *)&a2[4 * v4 + 4] & *(_QWORD *)&a1[4 * v4 + 4]) != *(_QWORD *)&a1[4 * v4 + 4] )
    {
      return 0;
    }
    ++v4;
  }
  if ( v2 != a2 )
  {
    while ( v4 < *v2 )
    {
      if ( *(_QWORD *)&a1[4 * v4 + 4] )
      {
        return 0;
      }
      ++v4;
    }
  }
  return v5;
}

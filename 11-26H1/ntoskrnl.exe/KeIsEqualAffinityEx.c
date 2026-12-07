/*
 * XREFs of KeIsEqualAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIsEqualAffinityEx(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // r9
  unsigned __int16 v3; // r10
  unsigned __int16 v5; // dx
  unsigned int v6; // r8d

  v2 = a2;
  v3 = *a1;
  if ( *a1 >= *a2 )
  {
    v3 = *a2;
    v2 = a1;
  }
  v5 = 0;
  v6 = 1;
  while ( v5 < v3 )
  {
    if ( *(_QWORD *)&a1[4 * v5 + 4] != *(_QWORD *)&a2[4 * v5 + 4] )
    {
      return 0;
    }
    ++v5;
  }
  while ( v5 < *v2 )
  {
    if ( *(_QWORD *)&v2[4 * v5 + 4] )
    {
      return 0;
    }
    ++v5;
  }
  return v6;
}

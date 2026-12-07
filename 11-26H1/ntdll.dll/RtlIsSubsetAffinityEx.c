/*
 * XREFs of RtlIsSubsetAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlIsSubsetAffinityEx(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 v3; // r11
  unsigned __int16 i; // dx

  v2 = a2;
  v3 = *a1;
  if ( *a1 >= *a2 )
  {
    v3 = *a2;
    v2 = a1;
  }
  for ( i = 0; i < v3; ++i )
  {
    if ( (*(_QWORD *)&a2[4 * i + 4] & *(_QWORD *)&a1[4 * i + 4]) != *(_QWORD *)&a1[4 * i + 4] )
    {
      return 0LL;
    }
  }
  if ( v2 != a2 )
  {
    while ( i < *v2 )
    {
      if ( *(_QWORD *)&a1[4 * i + 4] )
      {
        return 0LL;
      }
      ++i;
    }
  }
  return 1LL;
}

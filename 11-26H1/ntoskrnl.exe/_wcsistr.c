/*
 * XREFs of _wcsistr
 * Callers:
 *     SubstringMatch
 * Callees:
 *     <none>
 */

__int16 *__fastcall wcsistr(__int16 *a1, __int16 *a2)
{
  __int16 v4; // dx
  __int16 *v5; // r10
  __int16 *v6; // r9
  __int16 v7; // r8

  if ( !*a2 )
  {
    return a1;
  }
LABEL_3:
  v4 = *a1;
  if ( *a1 )
  {
    v5 = a1;
    v6 = a2;
    while ( 1 )
    {
      v7 = *v6;
      if ( !*v6 )
      {
        return a1;
      }
      if ( (unsigned __int16)(v4 - 97) <= 0x19u )
      {
        v4 -= 32;
      }
      if ( (unsigned __int16)(v7 - 97) <= 0x19u )
      {
        v7 -= 32;
      }
      if ( v4 == v7 )
      {
        ++v5;
        ++v6;
        v4 = *v5;
        if ( *v5 )
        {
          continue;
        }
      }
      if ( !*v6 )
      {
        return a1;
      }
      ++a1;
      goto LABEL_3;
    }
  }
  return 0LL;
}

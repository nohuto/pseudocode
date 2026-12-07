/*
 * XREFs of ?CompareLangName@@YAHPEBX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareLangName(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *i; // r9
  unsigned __int16 v4; // dx
  unsigned __int16 v5; // cx
  unsigned int v6; // ecx

  for ( i = *a2; ; ++i )
  {
    v4 = *a1;
    v5 = *i;
    if ( !*a1 )
    {
      break;
    }
    if ( !v5 )
    {
      return v4 != 0 ? 1 : -1;
    }
    if ( (unsigned __int16)(v4 - 65) <= 0x19u )
    {
      v4 |= 0x20u;
    }
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
    {
      v5 |= 0x20u;
    }
    if ( v4 == 95 )
    {
      v4 = 45;
    }
    if ( v5 == 95 )
    {
      v5 = 45;
    }
    v6 = v4 - v5;
    if ( v6 )
    {
      return v6;
    }
    ++a1;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  return v4 != 0 ? 1 : -1;
}

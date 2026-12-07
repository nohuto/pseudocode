/*
 * XREFs of SdbpCheckFromStringVersion
 * Callers:
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckAttribute
 * Callees:
 *     <none>
 */

__int64 __fastcall SdbpCheckFromStringVersion(unsigned __int16 *a1, _WORD *a2)
{
  unsigned int v3; // r9d
  unsigned __int16 v4; // ax
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r10
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax

  v3 = 1;
  while ( 1 )
  {
    v4 = *a1;
    if ( !*a1 || !*a2 )
    {
      break;
    }
    v5 = 0LL;
    v6 = 0LL;
    if ( v4 == 42 )
    {
      v7 = 1;
      ++a1;
    }
    else
    {
      v7 = 0;
      if ( v4 >= 0x30u )
      {
        do
        {
          v8 = *a1;
          if ( (unsigned int)v8 > 0x39 )
          {
            break;
          }
          ++a1;
          v5 = v8 + 2 * (5 * v5 - 24);
        }
        while ( *a1 >= 0x30u );
      }
    }
    for ( ; *a2 >= 0x30u; ++a2 )
    {
      v9 = (unsigned __int16)*a2;
      if ( (unsigned int)v9 > 0x39 )
      {
        break;
      }
      if ( !v7 )
      {
        v6 = v9 + 2 * (5 * v6 - 24);
      }
    }
    if ( !v7 && v5 != v6 )
    {
      return v5 < v6;
    }
    if ( *a1 )
    {
      if ( *a2 && *a1 != *a2 )
      {
        return 0;
      }
      ++a1;
    }
    if ( *a2 )
    {
      ++a2;
    }
    if ( (*a1 || *a2) && (!v3 || *a1 || !v7) )
    {
      v3 = 0;
    }
  }
  return v3;
}

/*
 * XREFs of SdbpCheckUptoStringVersion
 * Callers:
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckAttribute
 * Callees:
 *     <none>
 */

__int64 __fastcall SdbpCheckUptoStringVersion(unsigned __int16 *a1, _WORD *a2)
{
  int v3; // r10d
  unsigned int v4; // r9d
  unsigned __int16 v5; // ax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r11
  __int64 v8; // rax
  __int64 v9; // rax

  v3 = 0;
  v4 = 1;
  while ( 1 )
  {
    v5 = *a1;
    if ( !*a1 )
    {
      break;
    }
    if ( !*a2 )
    {
      return 0;
    }
    v6 = 0LL;
    v7 = 0LL;
    if ( v5 == 42 )
    {
      v3 = 1;
      ++a1;
    }
    else
    {
      v3 = 0;
      if ( v5 >= 0x30u )
      {
        do
        {
          v8 = *a1;
          if ( (unsigned int)v8 > 0x39 )
          {
            break;
          }
          ++a1;
          v6 = v8 + 2 * (5 * v6 - 24);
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
      if ( !v3 )
      {
        v7 = v9 + 2 * (5 * v7 - 24);
      }
    }
    if ( !v3 && v6 != v7 )
    {
      v5 = *a1;
      if ( v6 <= v7 )
      {
        v4 = 0;
      }
      if ( v5 )
      {
        goto LABEL_26;
      }
      break;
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
  }
  if ( !*a2 )
  {
    return v4;
  }
LABEL_26:
  if ( !v4 || v5 || !v3 )
  {
    return 0;
  }
  return v4;
}

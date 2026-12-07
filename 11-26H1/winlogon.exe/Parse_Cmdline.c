/*
 * XREFs of ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z
 * Callers:
 *     ?TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Parse_Cmdline(
        const unsigned __int16 *a1,
        unsigned __int16 **a2,
        unsigned __int16 *a3,
        int *a4,
        int *a5)
{
  unsigned __int16 *v6; // r10
  unsigned __int16 **v7; // rsi
  signed int v8; // r8d
  int v9; // ebp
  const unsigned __int16 *v10; // rdx
  unsigned __int16 v11; // ax
  int v12; // r9d
  __int64 result; // rax
  const unsigned __int16 *i; // rdx
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // bx
  BOOL j; // edi
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // ax

  v6 = a3;
  v7 = a2;
  if ( a3 && (unsigned int)*a5 < 2 )
  {
    return 0LL;
  }
  v8 = 0;
  v9 = 1;
  if ( a2 && *a4 >= 1 )
  {
    *a2 = v6;
    v7 = a2 + 1;
  }
  if ( *a1 == 34 )
  {
    for ( i = a1 + 1; *i != 34; ++i )
    {
      if ( !*i )
      {
        break;
      }
      v8 += 2;
      if ( v6 && v8 <= *a5 )
      {
        *v6++ = *i;
      }
    }
    v8 += 2;
    if ( v6 && v8 <= *a5 )
    {
      *v6++ = 0;
    }
    a1 = i + 1;
    if ( *i != 34 )
    {
      a1 = i;
    }
  }
  else
  {
    do
    {
      v8 += 2;
      v10 = a1;
      if ( v6 && v8 <= *a5 )
      {
        *v6++ = *a1;
      }
      v11 = *a1++;
    }
    while ( v11 > 0x20u );
    if ( v11 )
    {
      if ( v6 && (unsigned int)v8 >= 2 )
      {
        *(v6 - 1) = 0;
      }
    }
    else
    {
      a1 = v10;
    }
  }
  v12 = 0;
  while ( *a1 )
  {
    while ( 1 )
    {
      v15 = *a1;
      if ( *a1 != 32 && v15 != 9 )
      {
        break;
      }
      ++a1;
    }
    if ( !v15 )
    {
      break;
    }
    ++v9;
    if ( v7 && v9 <= *a4 )
    {
      *v7++ = v6;
    }
    while ( 1 )
    {
      v16 = *a1;
      v17 = 0;
      for ( j = 1; v16 == 92; ++v17 )
      {
        v16 = a1[1];
        ++a1;
      }
      if ( v16 == 34 )
      {
        if ( (v17 & 1) == 0 )
        {
          if ( v12 )
          {
            v19 = a1[1];
            if ( v19 == 34 )
            {
              ++a1;
            }
            v12 = 0;
            j = v19 == 34;
          }
          else
          {
            j = 0;
            v12 = 1;
          }
        }
        v17 >>= 1;
      }
      while ( v17 )
      {
        --v17;
        v8 += 2;
        if ( v6 && v8 <= *a5 )
        {
          *v6++ = 92;
        }
      }
      v20 = *a1;
      if ( !*a1 || !v12 && (v20 == 32 || v20 == 9) )
      {
        break;
      }
      if ( j )
      {
        v8 += 2;
        if ( v6 )
        {
          if ( v8 <= *a5 )
          {
            *v6++ = v20;
          }
        }
      }
      ++a1;
    }
    v8 += 2;
    if ( v6 && v8 <= *a5 )
    {
      *v6++ = 0;
    }
  }
  if ( v7 && v6 && *a4 == v9 && *a5 == v8 )
  {
    return 1LL;
  }
  *a4 = v9;
  result = 0LL;
  *a5 = v8;
  return result;
}

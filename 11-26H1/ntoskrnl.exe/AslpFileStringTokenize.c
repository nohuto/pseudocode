/*
 * XREFs of AslpFileStringTokenize
 * Callers:
 *     AslpFileVerQueryBlock
 * Callees:
 *     <none>
 */

_WORD *__fastcall AslpFileStringTokenize(_WORD *a1, __int64 a2, _WORD **a3)
{
  _WORD *v4; // rdx
  const wchar_t *v5; // r9
  _WORD *v6; // r9
  _WORD *v7; // rbx
  const wchar_t *v8; // r8
  _WORD *v9; // r8
  wchar_t v10; // cx

  v4 = a1;
  if ( !a3 )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    v4 = *a3;
    if ( !*a3 )
    {
      return 0LL;
    }
  }
  while ( *v4 )
  {
    v5 = L"\\";
    if ( !asc_140022FDC[0] )
    {
      break;
    }
    while ( *v5 != *v4 )
    {
      if ( !*++v5 )
      {
        goto LABEL_9;
      }
    }
    if ( !*v5 )
    {
      break;
    }
    ++v4;
  }
LABEL_9:
  v6 = v4;
  v7 = v4;
  while ( *v4 )
  {
    v8 = L"\\";
    if ( asc_140022FDC[0] )
    {
      while ( 1 )
      {
        v10 = *v8;
        if ( *v8 == *v4 )
        {
          break;
        }
        if ( !*++v8 )
        {
          goto LABEL_12;
        }
      }
      v9 = v4 + 1;
      if ( v10 )
      {
        *v4++ = 0;
        break;
      }
    }
    else
    {
LABEL_12:
      v9 = v4 + 1;
    }
    v4 = v9;
  }
  *a3 = v4;
  if ( v4 == v7 )
  {
    return 0LL;
  }
  return v6;
}

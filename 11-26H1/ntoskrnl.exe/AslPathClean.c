/*
 * XREFs of AslPathClean
 * Callers:
 *     SdbpResolveMatchingFile
 * Callees:
 *     memmove
 *     wcschr
 *     wcsncmp
 */

__int64 __fastcall AslPathClean(const wchar_t *Src, void *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  wchar_t *v7; // rbx
  unsigned __int64 v8; // rsi
  size_t v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  wchar_t v12; // ax
  unsigned __int64 v13; // r8
  wchar_t v14; // ax
  wchar_t v15; // ax
  wchar_t v16; // ax
  wchar_t v17; // ax
  __int16 v18; // cx
  __int16 v19; // cx
  unsigned __int64 v20; // rax
  wchar_t v21; // ax

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( Src[v3] );
  if ( a3 < v3 + 1 )
  {
    return 3221225507LL;
  }
  v7 = wcschr(Src, 0x3Au);
  v8 = 2LL;
  if ( v7 )
  {
    goto LABEL_10;
  }
  v9 = 4LL;
  if ( !wcsncmp(Src, L"\\??\\", 4uLL) )
  {
    v8 = 4LL;
    v9 = 8LL;
    goto LABEL_12;
  }
  if ( wcsncmp(Src, L"\\\\", 2uLL) )
  {
    v7 = wcschr(Src, 0x5Cu);
    if ( v7 )
    {
LABEL_10:
      v8 = ((unsigned __int64)((char *)v7 - (char *)Src) >> 1) + 1;
      v9 = (((char *)v7 - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) + 2;
      goto LABEL_12;
    }
    v8 = 1LL;
    v9 = 2LL;
  }
LABEL_12:
  memmove(a2, Src, v9);
  v10 = v8;
  v11 = v8;
  if ( v8 < v3 )
  {
    while ( 1 )
    {
      v12 = Src[v11];
      if ( v12 == 92 || v12 == 47 )
      {
        if ( !v10 || *((_WORD *)a2 + v10 - 1) != 92 )
        {
          *((_WORD *)a2 + v10++) = 92;
        }
        goto LABEL_54;
      }
      if ( v12 != 46 )
      {
        break;
      }
      v13 = v11 + 1;
      if ( v11 + 1 == v3 )
      {
        goto LABEL_55;
      }
      v14 = Src[v11 + 1];
      if ( v14 == 92 || v14 == 47 )
      {
        ++v11;
        goto LABEL_54;
      }
      if ( v14 == 46 )
      {
        if ( v11 + 2 == v3 || (v15 = Src[v11 + 2], v15 == 92) || v15 == 47 )
        {
          while ( v10 >= v8 )
          {
            v18 = *((_WORD *)a2 + v10);
            *((_WORD *)a2 + v10) = 0;
            if ( v18 == 92 )
            {
              do
              {
                v19 = *((_WORD *)a2 + v10);
                *((_WORD *)a2 + v10) = 0;
                if ( v19 == 92 )
                {
                  break;
                }
                --v10;
              }
              while ( v10 >= v8 );
              break;
            }
            --v10;
          }
          v20 = v10 + 1;
          v11 = v13;
          if ( v10 >= v8 )
          {
            v20 = v10;
          }
          v10 = v20;
          goto LABEL_54;
        }
      }
      v16 = Src[v11 + 2];
      if ( v16 != 92 && v16 != 47 )
      {
        while ( v11 < v3 )
        {
          v21 = Src[v11];
          if ( v21 == 92 || v21 == 47 )
          {
            goto LABEL_31;
          }
          *((_WORD *)a2 + v10++) = v21;
          ++v11;
        }
LABEL_35:
        --v11;
      }
LABEL_54:
      if ( ++v11 >= v3 )
      {
        goto LABEL_55;
      }
    }
    while ( v11 < v3 )
    {
      v17 = Src[v11];
      if ( v17 == 92 || v17 == 47 )
      {
LABEL_31:
        if ( v10 >= 2 && *((_WORD *)a2 + v10 - 1) == 46 && *((_WORD *)a2 + v10 - 2) != 46 )
        {
          --v10;
        }
        goto LABEL_35;
      }
      *((_WORD *)a2 + v10++) = v17;
      ++v11;
    }
    goto LABEL_35;
  }
LABEL_55:
  *((_WORD *)a2 + v10) = 0;
  return 0LL;
}

/*
 * XREFs of AslPathCleanUstr
 * Callers:
 *     AslPathWildcardFindFirst
 * Callees:
 *     _wcsnicmp
 *     AslLogCallPrintf
 *     wcsncmp
 */

__int64 __fastcall AslPathCleanUstr(unsigned __int16 *a1)
{
  unsigned __int16 v1; // bp
  const wchar_t *v3; // rcx
  unsigned __int16 v4; // bp
  int v5; // ebx
  const wchar_t *v6; // r14
  unsigned __int16 v7; // r11
  unsigned __int64 v8; // rcx
  __int16 v9; // dx
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // r10
  __int64 v12; // rcx
  __int16 v13; // ax
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // dx
  __int64 v17; // rdx
  __int16 v18; // cx
  __int64 v19; // rdx
  __int16 v20; // cx
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  unsigned int v23; // ebx

  v1 = *a1;
  if ( *a1 < 2u || (v3 = (const wchar_t *)*((_QWORD *)a1 + 1), !*v3) )
  {
    v23 = -1073741582;
    AslLogCallPrintf(1LL, (__int64)"AslPathCleanUstr", 736LL, (__int64)"AslpPathGetFormatInfo failed [%x]", -1073741582);
    return v23;
  }
  v4 = v1 >> 1;
  v5 = 4;
  if ( v4 < 8u )
  {
    if ( v4 < 4u )
    {
      if ( v4 <= 2u )
      {
        goto LABEL_14;
      }
      goto LABEL_13;
    }
LABEL_7:
    v6 = (const wchar_t *)*((_QWORD *)a1 + 1);
    if ( !wcsncmp(v6, L"\\??\\", 4uLL) )
    {
      v5 = 3;
      goto LABEL_15;
    }
    if ( !wcsncmp(v6, L"\\\\?\\", 4uLL) || !wcsncmp(v6, L"\\\\.\\", 4uLL) )
    {
      goto LABEL_15;
    }
LABEL_13:
    if ( !wcsncmp(*((const wchar_t **)a1 + 1), L"\\\\", 2uLL) )
    {
      goto LABEL_15;
    }
LABEL_14:
    v5 = 1;
    goto LABEL_15;
  }
  if ( wcsnicmp(v3, L"\\??\\UNC\\", 8uLL) )
  {
    goto LABEL_7;
  }
  v5 = 5;
LABEL_15:
  v7 = 0;
  do
  {
    v8 = 2LL * v7;
    if ( v8 >= *a1 )
    {
      break;
    }
    v9 = *(_WORD *)(v8 + *((_QWORD *)a1 + 1));
    if ( v9 == 92 || v9 == 47 )
    {
      --v5;
    }
    ++v7;
  }
  while ( v5 > 0 );
  v10 = v7;
  v11 = v7;
  if ( v7 >= v4 )
  {
LABEL_55:
    v23 = 0;
    *(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v10) = 0;
    *a1 = 2 * v10;
  }
  else
  {
    while ( v11 >= v10 )
    {
      v12 = *((_QWORD *)a1 + 1);
      v13 = *(_WORD *)(v12 + 2LL * v11);
      if ( v13 == 92 || v13 == 47 )
      {
        if ( !v10 || *(_WORD *)(v12 + 2LL * v10 - 2) != 92 )
        {
          v22 = v10++;
          *(_WORD *)(v12 + 2 * v22) = 92;
        }
      }
      else if ( v13 == 46 )
      {
        if ( v11 + 1 == v4 )
        {
          goto LABEL_55;
        }
        v14 = *(_WORD *)(v12 + 2LL * v11 + 2);
        if ( v14 == 92 || v14 == 47 )
        {
          ++v11;
        }
        else if ( v14 == 46 )
        {
          if ( v11 + 2 == v4 || (v15 = *(_WORD *)(v12 + 2LL * v11 + 4), v15 == 92) || v15 == 47 )
          {
            while ( v10 >= v7 )
            {
              v17 = *((_QWORD *)a1 + 1);
              v18 = *(_WORD *)(v17 + 2LL * v10);
              *(_WORD *)(v17 + 2LL * v10) = 0;
              if ( v18 == 92 )
              {
                do
                {
                  v19 = *((_QWORD *)a1 + 1);
                  v20 = *(_WORD *)(v19 + 2LL * v10);
                  *(_WORD *)(v19 + 2LL * v10) = 0;
                  if ( v20 == 92 )
                  {
                    break;
                  }
                  --v10;
                }
                while ( v10 >= v7 );
                break;
              }
              --v10;
            }
            v21 = v10 + 1;
            ++v11;
            if ( v10 >= v7 )
            {
              v21 = v10;
            }
            v10 = v21;
          }
        }
      }
      else
      {
        while ( v11 < v4 )
        {
          v16 = *(_WORD *)(v12 + 2LL * v11);
          if ( v16 == 92 || v16 == 47 )
          {
            break;
          }
          if ( v11 != v10 )
          {
            *(_WORD *)(v12 + 2LL * v10) = v16;
            v12 = *((_QWORD *)a1 + 1);
          }
          ++v10;
          ++v11;
        }
        --v11;
      }
      if ( ++v11 >= v4 )
      {
        goto LABEL_55;
      }
    }
    AslLogCallPrintf(
      1LL,
      (__int64)"AslPathCleanUstr",
      748LL,
      (__int64)"AslPathCleanUstr failed with source pointer behind destination pointer.");
    return (unsigned int)-1073741595;
  }
  return v23;
}

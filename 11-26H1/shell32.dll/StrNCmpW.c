/*
 * XREFs of StrNCmpW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StrNCmpW(WCHAR *lpsz, WCHAR *a2, int a3)
{
  int v4; // ebp
  LPCWSTR v6; // rbx
  LPWSTR v7; // r14
  LPWSTR v8; // rsi
  WCHAR v9; // cx
  char *v10; // rdi
  WCHAR v11; // ax
  __int64 result; // rax
  WCHAR v13; // dx
  char *v14; // rdi
  WCHAR v15; // ax

  v4 = 0;
  v6 = lpsz;
  v7 = lpsz;
  v8 = a2;
  while ( 1 )
  {
    v9 = *v7;
    if ( v4 >= a3 )
    {
      break;
    }
    if ( !v9 || !*v8 )
    {
      v10 = (char *)((char *)a2 - (char *)v6);
      while ( 1 )
      {
        v11 = *v6;
        if ( *v6 != *(_WORD *)&v10[(_QWORD)v6] )
        {
          break;
        }
        ++v6;
        if ( !v11 )
        {
          return 0LL;
        }
      }
      return v11 < *(_WORD *)&v10[(_QWORD)v6] ? -1 : 1;
    }
    v7 = CharNextW(v7);
    v8 = CharNextW(v8);
    ++v4;
  }
  v13 = *v8;
  v14 = (char *)((char *)a2 - (char *)v6);
  *v8 = 0;
  *v7 = 0;
  while ( 1 )
  {
    v15 = *v6;
    if ( *v6 != *(_WORD *)&v14[(_QWORD)v6] )
    {
      break;
    }
    ++v6;
    if ( !v15 )
    {
      result = 0LL;
      goto LABEL_16;
    }
  }
  result = v15 < *(_WORD *)&v14[(_QWORD)v6] ? -1 : 1;
LABEL_16:
  *v7 = v9;
  *v8 = v13;
  return result;
}

/*
 * XREFs of ExpCreateOutputNT
 * Callers:
 *     ExpConvertArcName
 *     ExpConvertSignatureName
 *     ExpTranslateEfiPath
 * Callees:
 *     wcscpy_s
 */

__int64 __fastcall ExpCreateOutputNT(__int64 a1, unsigned int *a2, const wchar_t **a3, const wchar_t *a4)
{
  int v5; // edx
  unsigned int v9; // ebx
  rsize_t v10; // rbp
  wchar_t *v11; // rcx
  __int64 result; // rax
  __int64 v13; // rax

  v5 = *(unsigned __int16 *)a3;
  if ( a4 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a4[v13] );
    v5 += 2 * v13;
  }
  v9 = v5 + 16;
  if ( a1 && *a2 >= v9 )
  {
    *(_DWORD *)a1 = 1;
    *(_DWORD *)(a1 + 4) = v9;
    *(_DWORD *)(a1 + 8) = 3;
    v10 = (unsigned __int64)(unsigned int)(v5 + 4) >> 1;
    wcscpy_s((wchar_t *)(a1 + 12), v10, a3[1]);
    v11 = (wchar_t *)(a1 + *(unsigned __int16 *)a3 + 14LL);
    if ( a4 )
    {
      wcscpy_s(v11, v10, a4);
    }
    else
    {
      *v11 = 0;
    }
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  *a2 = v9;
  return result;
}

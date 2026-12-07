/*
 * XREFs of ExpCreateOutputARC
 * Callers:
 *     ExpConvertSignatureName
 *     ExpTranslateEfiPath
 *     ExpTranslateNtPath
 * Callees:
 *     ExFreePoolWithTag
 *     ExpFindArcName
 *     wcscpy_s
 */

__int64 __fastcall ExpCreateOutputARC(__int64 a1, _DWORD *a2, const UNICODE_STRING *a3, const wchar_t *a4)
{
  __int64 result; // rax
  wchar_t *v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // esi
  int v12; // eax
  int v13; // ebx
  rsize_t v14; // r12
  PVOID P; // [rsp+20h] [rbp-58h] BYREF

  P = 0LL;
  result = ExpFindArcName(a3, (wchar_t **)&P);
  if ( (int)result >= 0 )
  {
    v8 = (wchar_t *)P;
    v9 = -1LL;
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( *((_WORD *)P + v10) );
    v11 = 2 * v10;
    if ( a4 )
    {
      do
      {
        ++v9;
      }
      while ( a4[v9] );
      v12 = v11 + 2 * v9;
    }
    else
    {
      v12 = 2 * v10;
    }
    v13 = v12 + 14;
    if ( *a2 >= (unsigned int)(v12 + 14) )
    {
      *(_DWORD *)(a1 + 4) = v13;
      *(_DWORD *)a1 = 1;
      *(_DWORD *)(a1 + 8) = 1;
      v14 = (unsigned int)(v12 + 2) >> 1;
      wcscpy_s((wchar_t *)(a1 + 12), v14, v8);
      ExFreePoolWithTag(v8, 0);
      if ( a4 )
      {
        wcscpy_s((wchar_t *)(a1 + v11 + 12LL), (unsigned int)v14, a4);
      }
      *a2 = v13;
      return 0LL;
    }
    else
    {
      *a2 = v13;
      ExFreePoolWithTag(v8, 0);
      return 3221225507LL;
    }
  }
  return result;
}

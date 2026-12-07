/*
 * XREFs of LdrpCompareResourceNamesWithValidation
 * Callers:
 *     LdrEnumResources
 *     LdrpSearchResourceSection_U
 * Callees:
 *     wcsncmp
 */

int __fastcall LdrpCompareResourceNamesWithValidation(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        unsigned int *a5,
        _BYTE *a6)
{
  __int64 v7; // rcx
  int result; // eax
  size_t v9; // rsi
  __int64 v10; // rcx

  *a6 = 1;
  v7 = *a5;
  if ( ((unsigned __int64)a3 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( (int)v7 >= 0 )
    {
      return (_DWORD)a3 - v7;
    }
    return 1;
  }
  if ( (int)v7 >= 0 )
  {
    return -1;
  }
  LODWORD(v7) = v7 & 0x7FFFFFFF;
  v9 = *(unsigned __int16 *)(v7 + a4);
  result = wcsncmp(a3, (const wchar_t *)(v7 + a4 + 2), v9);
  if ( !result )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a3[v10] );
    if ( v10 != v9 )
    {
      return 1;
    }
  }
  return result;
}

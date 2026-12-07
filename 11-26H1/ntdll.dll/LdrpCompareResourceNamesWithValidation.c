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
        int *a5,
        _BYTE *a6)
{
  bool v9; // r11
  int v10; // ecx
  __int64 v11; // rdx
  unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // ecx
  unsigned int v16; // r11d
  int result; // eax
  size_t v18; // rdi
  __int64 v19; // rcx

  v9 = a1 && a2;
  *a6 = 1;
  v10 = *a5;
  if ( ((unsigned __int64)a3 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( v10 >= 0 )
    {
      return (_DWORD)a3 - v10;
    }
    return 1;
  }
  if ( v10 >= 0 )
  {
    return -1;
  }
  v11 = (unsigned int)v10;
  LODWORD(v11) = v10 & 0x7FFFFFFF;
  v12 = (unsigned __int16 *)(a4 + v11);
  if ( v9 )
  {
    v13 = a1 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (unsigned __int64)v12 > v13 + a2
      || (v14 = (unsigned int)v10,
          v15 = v10 & 0x7FFFFFFF,
          LODWORD(v14) = v14 & 0x7FFFFFFF,
          v12 = (unsigned __int16 *)(a4 + v14),
          v16 = v15 + 2 * *v12,
          v16 < v15)
      || a4 + (unsigned __int64)v16 > v13 + a2 )
    {
      *a6 = 0;
      return -1;
    }
  }
  v18 = *v12;
  result = wcsncmp(a3, v12 + 1, v18);
  if ( !result )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( a3[v19] );
    if ( v19 != v18 )
    {
      return 1;
    }
  }
  return result;
}

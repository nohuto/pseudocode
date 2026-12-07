/*
 * XREFs of _CmGetDeclarativeFilterList
 * Callers:
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetInstallerClassCompoundFiltersWorker
 * Callees:
 *     _CmAppendDeclarativeDefaultFilters
 *     _CmAppendDeclarativeFilterLevel
 *     _wcsicmp
 */

__int64 __fastcall CmGetDeclarativeFilterList(
        __int64 a1,
        __int64 a2,
        wchar_t *Str1,
        wchar_t *Str2,
        const wchar_t *a5,
        NTSTRSAFE_PWSTR a6,
        unsigned int a7,
        _DWORD *a8)
{
  wchar_t *pszDest; // rdi
  const wchar_t *v10; // rax
  const wchar_t *v11; // r14
  int v13; // ebp
  int v14; // ebx
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // r9
  int appended; // eax
  wchar_t *v19; // rcx
  int v20; // eax
  __int64 v21; // rax
  const wchar_t *v22; // r14
  unsigned int v24[4]; // [rsp+40h] [rbp-38h] BYREF

  pszDest = a6;
  v10 = Str2;
  v24[0] = 0;
  v11 = Str1;
  if ( a6 )
  {
    if ( a7 < 2 )
    {
      return (unsigned int)-1073741811;
    }
    v13 = a7;
    *a6 = 0;
  }
  else
  {
    pszDest = 0LL;
    v13 = 0;
  }
  if ( Str1 )
  {
    v14 = 0;
    v16 = 0;
    while ( *v11 )
    {
      if ( !wcsicmp(v11, v10) )
      {
        appended = CmAppendDeclarativeDefaultFilters(a1, a2, a5, v17, pszDest, v13, v24);
        if ( appended == -1073741789 )
        {
          v14 = -1073741789;
        }
        else if ( appended < 0 )
        {
          v14 = appended;
          break;
        }
        v19 = 0LL;
        if ( appended != -1073741789 )
        {
          v19 = pszDest;
        }
        v16 += v24[0];
        pszDest = 0LL;
        if ( v19 )
        {
          v13 -= v24[0];
          pszDest = &v19[(unsigned __int64)v24[0] >> 1];
        }
      }
      v20 = CmAppendDeclarativeFilterLevel(a1, a2, v11, pszDest, v13, v24);
      if ( v20 == -1073741789 )
      {
        v14 = -1073741789;
        v16 += v24[0];
        pszDest = 0LL;
      }
      else
      {
        if ( (int)(v20 + 0x80000000) >= 0 && v20 != -1073741772 )
        {
          v14 = v20;
          break;
        }
        v16 += v24[0];
        if ( pszDest )
        {
          v13 -= v24[0];
          pszDest += (unsigned __int64)v24[0] >> 1;
        }
      }
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v11[v21] );
      v22 = &v11[v21];
      v10 = Str2;
      v11 = v22 + 1;
    }
  }
  else
  {
    v15 = CmAppendDeclarativeDefaultFilters(a1, a2, a5, (__int64)Str2, pszDest, v13, v24);
    v16 = v24[0];
    v14 = v15;
  }
  *a8 = v16 + 2;
  if ( v14 >= 0 && v16 + 2 > a7 )
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)v14;
}

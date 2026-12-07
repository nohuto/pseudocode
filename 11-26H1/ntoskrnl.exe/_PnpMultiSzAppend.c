/*
 * XREFs of _PnpMultiSzAppend
 * Callers:
 *     _CmAppendDeclarativeDefaultFilters
 *     _CmAppendDeclarativeFilterLevel
 *     _CmGetDeviceChildren
 *     _CmMergeFilterLists
 * Callees:
 *     RtlStringCbCopyExW
 */

char __fastcall PnpMultiSzAppend(NTSTRSAFE_PWSTR pszDest, unsigned int *a2, const wchar_t *a3, wchar_t **a4)
{
  unsigned int v5; // ecx
  NTSTRSAFE_PWSTR v9; // rbx
  size_t v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rcx
  wchar_t *v13; // rcx
  __int64 v15; // rdi
  __int64 v16; // rax
  unsigned int v17; // ebx

  v5 = *a2;
  if ( !*pszDest )
  {
    v15 = -1LL;
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( a3[v16] );
    v17 = 2 * v16 + 4;
    if ( v17 <= v5 && RtlStringCbCopyExW(pszDest, *a2, a3, 0LL, 0LL, 0x900u) >= 0 )
    {
      do
      {
        ++v15;
      }
      while ( pszDest[v15] );
      *a2 = v17;
      v13 = &pszDest[v15 + 1];
      goto LABEL_10;
    }
    return 0;
  }
  v9 = pszDest;
  v10 = v5;
  do
  {
    if ( 2 * (unsigned __int64)(unsigned int)(v9 - pszDest) >= v5 )
    {
      break;
    }
    while ( *v9 )
    {
      ++v9;
    }
    ++v9;
  }
  while ( *v9 );
  v11 = -1LL;
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( a3[v12] );
  if ( 2 * (v12 + v9 - pszDest) + 4 > v10 || RtlStringCbCopyExW(v9, v10, a3, 0LL, 0LL, 0x900u) < 0 )
  {
    return 0;
  }
  do
  {
    ++v11;
  }
  while ( a3[v11] );
  v13 = &v9[v11 + 1];
  *a2 = 2 * (v13 - pszDest) + 2;
LABEL_10:
  *v13 = 0;
  if ( a4 )
  {
    *a4 = v13;
  }
  return 1;
}

/*
 * XREFs of _CmAppendDeclarativeDefaultFilters
 * Callers:
 *     _CmGetDeclarativeFilterList
 * Callees:
 *     _CmAppendDeclarativeFilterLevel
 *     _PnpMultiSzAppend
 */

__int64 __fastcall CmAppendDeclarativeDefaultFilters(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        __int64 a4,
        NTSTRSAFE_PWSTR pszDest,
        int a6,
        _DWORD *a7)
{
  wchar_t *v7; // r10
  __int64 v10; // rax
  int v12; // ebx
  int v13; // edi
  char v14; // al
  unsigned int appended; // eax
  unsigned int v16; // edx
  unsigned int v17; // eax
  int v19; // [rsp+88h] [rbp+20h] BYREF

  v7 = pszDest;
  v19 = 0;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a3[v10] );
  v12 = a6;
  v13 = 2 * v10 + 2;
  if ( pszDest )
  {
    v19 = a6;
    v14 = PnpMultiSzAppend(pszDest, (unsigned int *)&v19, a3, &pszDest);
    v7 = (wchar_t *)((unsigned __int64)pszDest & -(__int64)(v14 != 0));
    v12 -= v13;
  }
  appended = CmAppendDeclarativeFilterLevel(a1, a2, a3, v7, v12, &v19);
  v16 = appended;
  if ( appended == -1073741772 )
  {
    v17 = 0;
    v16 = 0;
LABEL_10:
    *a7 = v13 + v17;
    return v16;
  }
  if ( (int)(appended + 0x80000000) < 0 || appended == -1073741789 )
  {
    v17 = v19;
    goto LABEL_10;
  }
  return v16;
}

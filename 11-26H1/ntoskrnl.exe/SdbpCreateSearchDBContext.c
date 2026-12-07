/*
 * XREFs of SdbpCreateSearchDBContext
 * Callers:
 *     SdbGetDatabaseMatch
 *     SdbpCheckKObject
 * Callees:
 *     __security_check_cookie
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathSplit
 *     memset_0
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 */

__int64 __fastcall SdbpCreateSearchDBContext(_QWORD *a1, const wchar_t **a2)
{
  unsigned int v4; // r12d
  __int64 v5; // rcx
  const wchar_t *v6; // rbp
  __int64 v7; // rax
  unsigned int v8; // ebx
  wchar_t *v9; // rsi
  __int64 v10; // rcx
  wchar_t *v11; // rbx
  __int64 v12; // rcx
  wchar_t *v13; // rax
  unsigned int v14; // r11d
  __int64 v15; // rcx
  __int64 v16; // rcx
  _WORD *v17; // rax
  _WORD *v18; // r14
  int v20; // [rsp+20h] [rbp-488h]
  wchar_t pszSrc[264]; // [rsp+40h] [rbp-468h] BYREF
  wchar_t v22[264]; // [rsp+250h] [rbp-258h] BYREF

  v4 = 0;
  memset_0(v22, 0, 0x208uLL);
  memset_0(pszSrc, 0, 0x208uLL);
  if ( !a2 )
  {
    v9 = (wchar_t *)AslAlloc(v5, 4uLL);
    v11 = (wchar_t *)AslAlloc(v15, 2uLL);
    v17 = AslAlloc(v16, 2uLL);
    v18 = v17;
    if ( !v9 || !v11 || !v17 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpCreateSearchDBContext", 469LL, (__int64)"Unable to allocate memory");
      if ( !v9 )
      {
        goto LABEL_20;
      }
      goto LABEL_19;
    }
    RtlStringCchCopyW(v9, 2uLL, L".");
    *v11 = 0;
    *v18 = 0;
    a1[3] = v18;
    goto LABEL_17;
  }
  v6 = *a2;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( v6[v7] );
  v8 = v7 + 1;
  v9 = (wchar_t *)AslAlloc(v5, 2LL * (unsigned int)(v7 + 1));
  if ( !v9 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCreateSearchDBContext",
      437LL,
      (__int64)"Unable to allocate memory for directory path");
    return v4;
  }
  if ( (int)AslPathSplit(v6, v9, v8, pszSrc, v20, v22) >= 0 )
  {
    v13 = (wchar_t *)AslAlloc(v10, 0x208uLL);
    v11 = v13;
    if ( !v13 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCreateSearchDBContext",
        454LL,
        (__int64)"Unable to allocate memory for full name");
      goto LABEL_19;
    }
    if ( RtlStringCchCopyW(v13, 0x104uLL, pszSrc) < 0 || RtlStringCchCatW(v11, v14, v22) < 0 )
    {
      goto LABEL_19;
    }
LABEL_17:
    a1[1] = a2;
    v4 = 1;
    a1[7] = 0LL;
    a1[4] = v9;
    a1[5] = v11;
    a1[6] = 0LL;
    a1[9] = 0LL;
    a1[8] = 0LL;
    a1[11] = 0LL;
    a1[12] = 0LL;
    return v4;
  }
  v11 = 0LL;
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbpCreateSearchDBContext",
    448LL,
    (__int64)"Unable to parse executable path for \"%ws\"",
    v6);
LABEL_19:
  AslFree(v12, v9);
LABEL_20:
  if ( v11 )
  {
    AslFree(v12, v11);
  }
  return v4;
}

/*
 * XREFs of SdbpGetPathAppPatch
 * Callers:
 *     SdbpGetPathAppPatchPreRS3
 *     SdbpGetPathCustomSdb
 *     SdbpGetPathCustomSdbPreRS3
 *     SdbpGetPathMergeSource
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     AslPathToSystemPathBuf
 */

__int64 __fastcall SdbpGetPathAppPatch(NTSTRSAFE_PWSTR pszDest, size_t cchDest, const wchar_t *a3)
{
  const wchar_t *v3; // r10
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 v10; // r8
  __int128 v11; // [rsp+30h] [rbp-258h] BYREF
  int v12; // [rsp+40h] [rbp-248h]
  wchar_t pszSrc[264]; // [rsp+50h] [rbp-238h] BYREF

  v3 = a3;
  v12 = *(_DWORD *)L"h";
  v11 = *(_OWORD *)L"\\AppPatch";
  if ( cchDest < 0xA )
  {
    return 3221225507LL;
  }
  *pszDest = 0;
  pszSrc[0] = 0;
  if ( !a3 )
  {
    v3 = &cchOriginalDestLength;
  }
  v7 = AslPathCombine((const wchar_t *)&v11, (__int64)v3, pszSrc, 0x104uLL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = "AslPathCombine failed [%x]";
    v10 = 965LL;
LABEL_9:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetPathAppPatch", v10, (__int64)v9, v7);
    return v8;
  }
  v7 = AslPathToSystemPathBuf(pszDest, cchDest, pszSrc);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = "AslPathToSystemPathBuf failed [%x]";
    v10 = 971LL;
    goto LABEL_9;
  }
  return v8;
}

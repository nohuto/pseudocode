/*
 * XREFs of AslEnvGetSystem32DirPathBuf
 * Callers:
 *     AslEnvGetSysNativeDirPathForGuestBuf
 *     SdbpGetPathSystem
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     AslPathToSystemPathBuf
 *     memset_0
 *     RtlStringCchCopyW
 */

__int64 __fastcall AslEnvGetSystem32DirPathBuf(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        _WORD *a3,
        __int16 a4,
        __int16 *a5)
{
  __int16 v9; // cx
  unsigned __int64 i; // rax
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 v14; // r8
  wchar_t pszSrc[64]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(pszSrc, 0, sizeof(pszSrc));
  *pszDest = 0;
  if ( a5 )
  {
    v9 = *a5;
  }
  else
  {
    v9 = a4;
  }
  for ( i = 0LL; ; ++i )
  {
    if ( i >= 8 )
    {
      return (unsigned int)-1073741637;
    }
    if ( word_140E0A1D0[8 * i] == a4 && word_140E0A1D0[8 * i + 1] == v9 )
    {
      break;
    }
  }
  v11 = AslPathToSystemPathBuf(pszSrc, 0x40uLL, *(NTSTRSAFE_PCWSTR *)&word_140E0A1D0[8 * i + 4]);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = "AslPathToSystemPathBuf failed [%x]";
    v14 = 1578LL;
LABEL_11:
    AslLogCallPrintf(1LL, (__int64)"AslEnvGetSystem32DirPathBuf", v14, (__int64)v13, v11);
    return v12;
  }
  if ( a3 && *a3 )
  {
    v11 = AslPathCombine(pszSrc, (__int64)a3, pszDest, cchDest);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = "AslPathCombine failed [%x]";
      v14 = 1588LL;
      goto LABEL_11;
    }
  }
  else
  {
    v11 = RtlStringCchCopyW(pszDest, cchDest, pszSrc);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = "RtlStringCchCopyW failed [%x]";
      v14 = 1596LL;
      goto LABEL_11;
    }
  }
  return 0;
}

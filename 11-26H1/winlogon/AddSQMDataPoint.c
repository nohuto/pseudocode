/*
 * XREFs of AddSQMDataPoint @ 0x14009DD74
 * Callers:
 *     NoNeedToNotify @ 0x140027370 (NoNeedToNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ExtractVersionInfo @ 0x14009DE64 (ExtractVersionInfo.c)
 */

__int64 __fastcall AddSQMDataPoint(LPCWSTR lpwstrFilename, int a2)
{
  wchar_t *v4; // rax
  __int128 v6; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v7; // [rsp+30h] [rbp-D0h]
  __int128 v8; // [rsp+40h] [rbp-C0h]
  wchar_t pszDest[264]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  memset_0(pszDest, 0, 0x208uLL);
  ExtractVersionInfo(lpwstrFilename, pszDest);
  if ( !lpwstrFilename || !*lpwstrFilename )
    lpwstrFilename = (LPCWSTR)L"(null)";
  v4 = pszDest;
  *((_QWORD *)&v6 + 1) = lpwstrFilename;
  if ( !pszDest[0] )
    v4 = L"(null)";
  LODWORD(v6) = 2;
  LODWORD(v7) = 2;
  *((_QWORD *)&v7 + 1) = v4;
  DWORD2(v8) = a2;
  LODWORD(v8) = 1;
  return WinSqmAddToStream(0LL, 12509LL, 3LL, &v6);
}

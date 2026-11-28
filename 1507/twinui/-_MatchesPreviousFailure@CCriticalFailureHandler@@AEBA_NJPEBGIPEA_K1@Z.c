/*
 * XREFs of ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x18051ADAC
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x18051AA54 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

bool __fastcall CCriticalFailureHandler::_MatchesPreviousFailure(
        CCriticalFailureHandler *this,
        int a2,
        const WCHAR *a3,
        int a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  bool v9; // bl
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v14[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR psz2[264]; // [rsp+50h] [rbp-B0h] BYREF

  v9 = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20019u, &hKey) )
  {
    if ( SHRegGetDWORDW(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Result", &v13) < 0
      || a2 != v13
      || SHRegGetDWORDW(hKey, 0LL, (const WCHAR *)L"PreviousFailure_SourceLine", v14) < 0
      || a4 != v14[0]
      || SHRegGetStringExW(hKey, 0LL, (const WCHAR *)L"PreviousFailure_SourceFile", 2u, psz2, 0x104u) < 0
      || StrCmpIW(a3, psz2) )
    {
      goto LABEL_18;
    }
    if ( SHRegGetDWORDW(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Arg1", &v11) < 0 )
    {
      if ( a5 )
      {
LABEL_18:
        RegCloseKey(hKey);
        return v9;
      }
    }
    else if ( !a5 || *a5 != v11 )
    {
      goto LABEL_18;
    }
    if ( SHRegGetDWORDW(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Arg2", &v11) < 0 )
    {
      v9 = a6 == 0LL;
    }
    else if ( a6 && *a6 == v11 )
    {
      v9 = 1;
    }
    goto LABEL_18;
  }
  return v9;
}

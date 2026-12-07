/*
 * XREFs of ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

bool __fastcall CCriticalFailureHandler::_MatchesPreviousFailure(
        CCriticalFailureHandler *this,
        int a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  bool v9; // bl
  DWORD v10; // r9d
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v15[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR psz2[264]; // [rsp+50h] [rbp-B0h] BYREF

  v9 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20019u, &hKey) )
  {
    v15[0] = 0;
    v14 = 0;
    if ( SHRegGetDWORD(hKey, 0LL, L"PreviousFailure_Result", &v14) < 0
      || a2 != v14
      || SHRegGetDWORD(hKey, 0LL, L"PreviousFailure_SourceLine", v15) < 0
      || a4 != v15[0]
      || SHRegGetStringEx(hKey, 0LL, L"PreviousFailure_SourceFile", v10, psz2, 0x104u) < 0
      || StrCmpIW(a3, psz2) )
    {
      goto LABEL_18;
    }
    v12 = 0;
    if ( SHRegGetDWORD(hKey, 0LL, L"PreviousFailure_Arg1", &v12) < 0 )
    {
      if ( a5 )
      {
LABEL_18:
        RegCloseKey(hKey);
        return v9;
      }
    }
    else if ( !a5 || *a5 != v12 )
    {
      goto LABEL_18;
    }
    v12 = 0;
    if ( SHRegGetDWORD(hKey, 0LL, L"PreviousFailure_Arg2", &v12) < 0 )
    {
      v9 = a6 == 0LL;
    }
    else if ( a6 && *a6 == v12 )
    {
      v9 = 1;
    }
    goto LABEL_18;
  }
  return v9;
}

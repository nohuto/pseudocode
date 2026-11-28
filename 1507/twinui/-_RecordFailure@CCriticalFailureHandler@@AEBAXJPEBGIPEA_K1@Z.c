/*
 * XREFs of ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x18051B05C
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x18051AA54 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     SHRegSetStringW @ 0x18010F468 (SHRegSetStringW.c)
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 */

void __fastcall CCriticalFailureHandler::_RecordFailure(
        CCriticalFailureHandler *this,
        int a2,
        BYTE *a3,
        int a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  hKey = (HKEY)this;
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 1u, 0x20006u, 0LL, &hKey, 0LL) )
  {
    SHRegSetStringW(hKey, 0LL, (const WCHAR *)L"PreviousFailure_SourceFile", a3);
    SHRegSetDWORDW(hKey, 0LL, (const WCHAR *)L"PreviousFailure_SourceLine", a4);
    SHRegSetDWORDW(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Result", a2);
    if ( a5 )
      SHRegSetDWORDW(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Arg1", *(_DWORD *)a5);
    if ( a6 )
      SHRegSetDWORDW(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Arg2", *(_DWORD *)a6);
    RegCloseKey(hKey);
  }
}

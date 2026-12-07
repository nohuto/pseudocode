/*
 * XREFs of ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z
 * Callees:
 *     __security_check_cookie
 */

HINSTANCE __fastcall GetShellStyleHInstance(LPWSTR *ppwsz)
{
  HMODULE Library; // rdi
  WCHAR pszThemeFileName[264]; // [rsp+30h] [rbp-2F8h] BYREF
  WCHAR pszColorBuff[104]; // [rsp+240h] [rbp-E8h] BYREF

  if ( ppwsz )
  {
    *ppwsz = 0LL;
  }
  Library = 0LL;
  if ( GetCurrentThemeName(pszThemeFileName, 260, pszColorBuff, 100, 0LL, 0) >= 0
    && (PathRemoveFileSpecW(pszThemeFileName),
        PathAppendW(pszThemeFileName, L"Shell"),
        PathAppendW(pszThemeFileName, pszColorBuff),
        PathAppendW(pszThemeFileName, L"ShellStyle.dll"),
        (Library = LoadLibraryExW(pszThemeFileName, 0LL, 2u)) != 0LL)
    || ExpandEnvironmentStringsW(L"%SystemRoot%\\System32\\ShellStyle.dll", pszThemeFileName, 0x104u)
    && (Library = LoadLibraryExW(pszThemeFileName, 0LL, 2u)) != 0LL )
  {
    if ( ppwsz )
    {
      SHStrDupW(pszThemeFileName, ppwsz);
    }
  }
  return Library;
}

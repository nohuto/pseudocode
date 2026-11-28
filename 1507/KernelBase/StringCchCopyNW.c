/*
 * XREFs of StringCchCopyNW @ 0x18000DB98
 * Callers:
 *     GetStringScripts @ 0x1800014E0 (GetStringScripts.c)
 *     GetShortPathNameW @ 0x18000AF50 (GetShortPathNameW.c)
 *     GetCalendarInfoWorker @ 0x18000D178 (GetCalendarInfoWorker.c)
 *     LCIDToLocaleName @ 0x18000DAE0 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 *     CopyLocaleNames @ 0x18002C320 (CopyLocaleNames.c)
 *     VerLanguageNameW @ 0x18005B7E0 (VerLanguageNameW.c)
 *     GetGeoInfoW @ 0x18005DE10 (GetGeoInfoW.c)
 *     GetDirOfFile @ 0x180094D6C (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x1800A6A0C (BuildCalEraFromReg.c)
 * Callees:
 *     sub_18000DBF0 @ 0x18000DBF0 (sub_18000DBF0.c)
 */

HRESULT __stdcall StringCchCopyNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToCopy)
{
  HRESULT v4; // r10d

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( !cchDest )
      return v4;
LABEL_9:
    *pszDest = 0;
    return v4;
  }
  if ( cchToCopy > 0x7FFFFFFE )
  {
    v4 = -2147024809;
    goto LABEL_9;
  }
  return sub_18000DBF0((_DWORD)pszDest, cchDest, (_DWORD)pszSrc, (_DWORD)pszSrc, cchToCopy);
}

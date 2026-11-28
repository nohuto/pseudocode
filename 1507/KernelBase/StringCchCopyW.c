/*
 * XREFs of StringCchCopyW @ 0x180013EE0
 * Callers:
 *     PathCchRenameExtension @ 0x180004880 (PathCchRenameExtension.c)
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 *     QueryRegSortVersionDll @ 0x18000A740 (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x18000DDA0 (NlsConvertIntegerToString.c)
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     StrDupW @ 0x180010D50 (StrDupW.c)
 *     Internal_EnumSystemLocales @ 0x180010FD0 (Internal_EnumSystemLocales.c)
 *     PathCchCanonicalizeEx @ 0x1800138C0 (PathCchCanonicalizeEx.c)
 *     PathCchCombineEx @ 0x180013D20 (PathCchCombineEx.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 *     GetFinalPathNameByHandleW @ 0x180029FE0 (GetFinalPathNameByHandleW.c)
 *     GetCPFileNameFromRegistry @ 0x18002A870 (GetCPFileNameFromRegistry.c)
 *     GetSystemDefaultLocaleName @ 0x18002C890 (GetSystemDefaultLocaleName.c)
 *     GetUserDefaultLocaleName @ 0x18002CFD0 (GetUserDefaultLocaleName.c)
 *     PathCchAddExtension @ 0x1800542E0 (PathCchAddExtension.c)
 *     GetNumberFormatWorker @ 0x180056DB4 (GetNumberFormatWorker.c)
 *     PathCchStripToRoot @ 0x180062780 (PathCchStripToRoot.c)
 *     GetUserGeoID @ 0x1800641A0 (GetUserGeoID.c)
 *     GetTwoDigitYearInfo @ 0x180069860 (GetTwoDigitYearInfo.c)
 *     GetDirOfFile @ 0x180094D6C (GetDirOfFile.c)
 *     MakeFileName @ 0x180094EC8 (MakeFileName.c)
 *     VerFindFileW @ 0x180094FA0 (VerFindFileW.c)
 *     PathCchStripPrefix @ 0x180099710 (PathCchStripPrefix.c)
 *     CreateTransientSpecificChain @ 0x1800A3A14 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800A4EFC (GetCurrencyFormatWorker.c)
 *     MinSortGetHandle @ 0x1800A8498 (MinSortGetHandle.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r10d
  size_t v4; // r9
  signed __int64 v5; // r8
  wchar_t v6; // ax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !cchDest )
      return v3;
  }
  else
  {
    v3 = 0;
    if ( cchDest )
    {
      v4 = 2147483646 - cchDest;
      v5 = (char *)pszSrc - (char *)pszDest;
      while ( v4 + cchDest )
      {
        v6 = *(STRSAFE_LPWSTR)((char *)pszDest + v5);
        if ( !v6 )
          break;
        *pszDest++ = v6;
        if ( !--cchDest )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      --pszDest;
      v3 = -2147024774;
    }
  }
  *pszDest = 0;
  return v3;
}

/*
 * XREFs of FileTimeToVariantTime @ 0x1802D12CC
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1802C67E0 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x18019D030 (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall FileTimeToVariantTime(FILETIME *lpFileTime, FILETIME *a2)
{
  _FILETIME LocalFileTime; // [rsp+20h] [rbp-18h] BYREF

  LocalFileTime = 0LL;
  FileTimeToLocalFileTime(lpFileTime, &LocalFileTime);
  if ( *(_QWORD *)lpFileTime && LocalFileTime != 119600064000000000LL )
    return ConvertTimeHelper(lpFileTime, 0x201u, a2, 0x203u);
  *a2 = 0LL;
  return 0LL;
}

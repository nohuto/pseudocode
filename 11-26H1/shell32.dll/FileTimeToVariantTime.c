/*
 * XREFs of FileTimeToVariantTime
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _ConvertTimeHelper
 */

__int64 __fastcall FileTimeToVariantTime(FILETIME *lpFileTime, _FILETIME *a2)
{
  _FILETIME LocalFileTime; // [rsp+20h] [rbp-18h] BYREF

  LocalFileTime = 0LL;
  FileTimeToLocalFileTime(lpFileTime, &LocalFileTime);
  if ( *(_QWORD *)lpFileTime && LocalFileTime != 119600064000000000LL )
  {
    return ConvertTimeHelper(lpFileTime, 513, a2, 515);
  }
  *a2 = 0LL;
  return 0LL;
}

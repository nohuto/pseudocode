/*
 * XREFs of FileTimeToVariantTime @ 0x1805558B8
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1801F505C (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x180555A4C (_ConvertTimeHelper.c)
 */

__int64 __fastcall FileTimeToVariantTime(const FILETIME *a1, _QWORD *a2)
{
  __int64 result; // rax
  _FILETIME LocalFileTime; // [rsp+30h] [rbp+8h] BYREF

  FileTimeToLocalFileTime(a1, &LocalFileTime);
  if ( a1->dwLowDateTime + ((unsigned __int64)a1->dwHighDateTime << 32)
    && LocalFileTime.dwLowDateTime + ((unsigned __int64)LocalFileTime.dwHighDateTime << 32) != 119600064000000000LL )
  {
    return ConvertTimeHelper(a1, 513LL, a2, 515LL);
  }
  result = 0LL;
  *a2 = 0LL;
  return result;
}

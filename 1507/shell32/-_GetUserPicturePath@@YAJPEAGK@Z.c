/*
 * XREFs of ?_GetUserPicturePath@@YAJPEAGK@Z @ 0x1804E35FC
 * Callers:
 *     SHCreateDataFileForUser @ 0x1804E3B40 (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x1804E3F20 (SHDeleteDataFileForUser.c)
 *     SHGetPictureFromDataFileForUser @ 0x1804E4034 (SHGetPictureFromDataFileForUser.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHGetProgramDataDirectory@@YAJPEAGK@Z @ 0x1804E2B1C (-SHGetProgramDataDirectory@@YAJPEAGK@Z.c)
 */

signed int __fastcall _GetUserPicturePath(unsigned __int16 *a1)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetProgramDataDirectory(Dst);
  if ( result >= 0 )
    return StringCchPrintfW(a1, 260LL, L"%s\\%s", Dst, L"Microsoft\\User Account Pictures");
  return result;
}

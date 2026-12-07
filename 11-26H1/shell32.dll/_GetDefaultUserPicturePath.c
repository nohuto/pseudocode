/*
 * XREFs of ?_GetDefaultUserPicturePath@@YAJPEAGK@Z
 * Callers:
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z
 * Callees:
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

signed int __fastcall _GetDefaultUserPicturePath(unsigned __int16 *a1)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHAcctGetProgramDataDirectory(Dst);
  if ( result >= 0 )
  {
    return StringCchPrintfW(a1, 0x104uLL, L"%s\\%s\\%s", Dst, L"Microsoft\\User Account Pictures", L"user.bmp");
  }
  return result;
}

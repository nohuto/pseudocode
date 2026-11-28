/*
 * XREFs of ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1804E30FC
 * Callers:
 *     SHGetUserPictureBytes @ 0x1804E421C (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHGetProgramDataDirectory@@YAJPEAGK@Z @ 0x1804E2B1C (-SHGetProgramDataDirectory@@YAJPEAGK@Z.c)
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x1804E32B4 (-_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall _GetDefaultGuestPictureBytes(void **a1, unsigned int *a2, char *a3, unsigned int a4)
{
  __int64 v5; // r14
  int ImageBytes; // ebx
  unsigned __int16 v10[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-258h] BYREF

  v5 = a4;
  ImageBytes = SHGetProgramDataDirectory(Dst);
  if ( ImageBytes >= 0 )
    ImageBytes = StringCchPrintfW(v10, 260LL, L"%s\\%s\\%s", Dst, L"Microsoft\\User Account Pictures", L"guest.bmp");
  if ( ImageBytes >= 0 )
  {
    ImageBytes = _GetImageBytes(v10, a1, a2);
    if ( ImageBytes >= 0 && a3 && (int)StringCchCopyW(a3, v5, (char *)v10) < 0 )
      *(_WORD *)a3 = 0;
  }
  return (unsigned int)ImageBytes;
}

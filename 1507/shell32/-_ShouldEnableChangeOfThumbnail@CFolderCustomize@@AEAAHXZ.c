/*
 * XREFs of ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x180250E74
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802507D4 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathIsOneOf @ 0x18020D360 (PathIsOneOf.c)
 */

__int64 __fastcall CFolderCustomize::_ShouldEnableChangeOfThumbnail(LPCITEMIDLIST *this)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 1;
  if ( SHGetPathFromIDListEx(this[3], pszPath, 0x104u, 2)
    && (PathIsUNCServerShareW(pszPath) || (unsigned int)PathIsOneOf(pszPath, &off_18068B460, 1u)) )
  {
    return 0;
  }
  return v1;
}

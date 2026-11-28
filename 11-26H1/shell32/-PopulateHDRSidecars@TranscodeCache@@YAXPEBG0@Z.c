/*
 * XREFs of ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x180514C94
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     TranscodeCache::ResolveKeyAndDir @ 0x180231EAC (TranscodeCache--ResolveKeyAndDir.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     TranscodeCache::CopySidecars @ 0x180514AB8 (TranscodeCache--CopySidecars.c)
 *     TranscodeCache::EnsureDir @ 0x180514BA8 (TranscodeCache--EnsureDir.c)
 */

void __fastcall TranscodeCache::PopulateHDRSidecars(
        const WCHAR *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _BYTE v4[32]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszMore[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszPath[264]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR pszPathOut[264]; // [rsp+510h] [rbp+410h] BYREF
  unsigned __int16 v9[264]; // [rsp+720h] [rbp+620h] BYREF

  if ( a2
    && *a2
    && TranscodeCache::ResolveKeyAndDir(this, pszPathIn, (__int64)a3, (__int64)v4)
    && TranscodeCache::EnsureDir(pszPathIn) >= 0
    && (int)StringCchPrintfW(v9, 0x104uLL, L"%s_HDR_*", a2) >= 0
    && (int)StringCchCopyW(pszPath, 0x104uLL, a2) >= 0
    && PathCchRemoveFileSpec(pszPath, 0x104uLL) >= 0
    && (int)StringCchPrintfW(pszMore, 0x50uLL, L"%s%s", L"TranscodedWallpaper_", v4) >= 0
    && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore) >= 0 )
  {
    TranscodeCache::CopySidecars(v9, (__int64)pszPath, (__int64)pszPathOut);
  }
}

/*
 * XREFs of ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     TranscodeCache::CopySidecars
 *     TranscodeCache::EnsureDir
 *     TranscodeCache::ResolveKeyAndDir
 */

void __fastcall TranscodeCache::PopulateHDRSidecars(
        const WCHAR *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 v4[16]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszMore[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszPath[264]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR pszPathOut[264]; // [rsp+510h] [rbp+410h] BYREF
  unsigned __int16 v9[264]; // [rsp+720h] [rbp+620h] BYREF

  if ( a2
    && *a2
    && TranscodeCache::ResolveKeyAndDir(this, pszPathIn, (__int64)a3, v4)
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

/*
 * XREFs of TranscodeCache::RestoreHDRSidecarsForKey @ 0x180231FA8
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     TranscodeCache::CopySidecars @ 0x180514AB8 (TranscodeCache--CopySidecars.c)
 */

__int64 __fastcall TranscodeCache::RestoreHDRSidecarsForKey(PCWSTR pszPathIn, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rdx
  WCHAR pszMore[80]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+D0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v5 = StringCchPrintfW(pszMore, 0x50uLL, L"%s%s_HDR_*", L"TranscodedWallpaper_", a2);
  if ( v5 < 0 )
  {
    v6 = 515LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
  if ( v5 < 0 )
  {
    v6 = 517LL;
    goto LABEL_3;
  }
  return (unsigned int)TranscodeCache::CopySidecars(pszPathOut, pszPathIn, a3) == 0;
}

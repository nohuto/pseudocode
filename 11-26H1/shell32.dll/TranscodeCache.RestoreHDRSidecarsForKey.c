/*
 * XREFs of TranscodeCache::RestoreHDRSidecarsForKey
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     TranscodeCache::CopySidecars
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
      v6,
      (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
  if ( v5 < 0 )
  {
    v6 = 517LL;
    goto LABEL_3;
  }
  return (unsigned int)TranscodeCache::CopySidecars(pszPathOut, (__int64)pszPathIn, a3) == 0;
}

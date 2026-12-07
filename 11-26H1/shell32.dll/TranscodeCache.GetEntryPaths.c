/*
 * XREFs of TranscodeCache::GetEntryPaths
 * Callers:
 *     TranscodeCache::TryRead
 *     TranscodeCache::Write
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall TranscodeCache::GetEntryPaths(PCWSTR pszPathIn, __int64 a2, PWSTR pszPathOut, PWSTR a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rdx
  WCHAR pszMore[80]; // [rsp+30h] [rbp-D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v8 = StringCchPrintfW(pszMore, 0x50uLL, L"%s%s", L"TranscodedWallpaper_", a2);
  if ( v8 < 0 )
  {
    v9 = 105LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
  if ( v8 < 0 )
  {
    v9 = 106LL;
    goto LABEL_3;
  }
  v8 = StringCchPrintfW(pszMore, 0x50uLL, L"%s%s%s", L"TranscodedWallpaper_", a2, L".meta");
  if ( v8 < 0 )
  {
    v9 = 107LL;
    goto LABEL_3;
  }
  v8 = PathCchCombine(a4, 0x104uLL, pszPathIn, pszMore);
  if ( v8 < 0 )
  {
    v9 = 108LL;
    goto LABEL_3;
  }
  return 0LL;
}

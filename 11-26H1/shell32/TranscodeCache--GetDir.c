/*
 * XREFs of TranscodeCache::GetDir @ 0x18024364C
 * Callers:
 *     TranscodeCache::ResolveKeyAndDir @ 0x180231EAC (TranscodeCache--ResolveKeyAndDir.c)
 *     ?Discard@TranscodeCache@@YAXXZ @ 0x180514B1C (-Discard@TranscodeCache@@YAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800F776C (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall TranscodeCache::GetDir(PWSTR pszPathOut)
{
  int CachePath; // eax
  int v3; // ebx
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  CachePath = CWallpaperRenderer::s_GetCachePath(pszPathIn);
  v3 = CachePath;
  if ( CachePath >= 0 )
    return PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"TranscodedWallpaperCache");
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2C,
    (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
    (const char *)(unsigned int)CachePath);
  return v3;
}

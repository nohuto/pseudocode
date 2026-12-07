/*
 * XREFs of ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldHideIcons@HideWallpaperIconsObject@@AEAA_NXZ
 */

__int64 __fastcall HideWallpaperIconsObject::RuntimeClassInitialize(HideWallpaperIconsObject *this)
{
  HWND ShellWindow; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !HideWallpaperIconsObject::ShouldHideIcons(this) )
  {
    return 0LL;
  }
  ShellWindow = GetShellWindow();
  if ( PostMessageW(ShellWindow, 0x52Cu, 0xDuLL, 1LL) )
  {
    *((_BYTE *)this + 16) = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    29LL,
    (__int64)"shell\\lib\\hidewallpapericons.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}

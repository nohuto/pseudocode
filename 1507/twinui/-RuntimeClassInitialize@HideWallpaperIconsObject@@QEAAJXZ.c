/*
 * XREFs of ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x18051F668
 * Callers:
 *     ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18051F484 (--$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F8960 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsSolidColorBackground@HideWallpaperIconsObject@@AEAA_NXZ @ 0x18051F5FC (-IsSolidColorBackground@HideWallpaperIconsObject@@AEAA_NXZ.c)
 *     IsDesktopExperiencePackInstalled @ 0x180529230 (IsDesktopExperiencePackInstalled.c)
 */

__int64 __fastcall HideWallpaperIconsObject::RuntimeClassInitialize(HideWallpaperIconsObject *this)
{
  HideWallpaperIconsObject *v2; // rcx
  HWND ShellWindow; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)IsOS_OS_ANYSERVER() && !(unsigned int)IsDesktopExperiencePackInstalled()
    || HideWallpaperIconsObject::IsSolidColorBackground(v2) )
  {
    return 0LL;
  }
  ShellWindow = GetShellWindow();
  if ( PostMessageW(ShellWindow, 0x52Cu, 0xDuLL, 1LL) )
  {
    *((_BYTE *)this + 16) = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1A,
    (__int64)"shell\\lib\\hidewallpapericons.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}

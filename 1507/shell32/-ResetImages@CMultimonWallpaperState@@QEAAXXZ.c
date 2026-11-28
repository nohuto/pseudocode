/*
 * XREFs of ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x18014D134
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x18006CD90 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18006CF40 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7BA4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804B9328 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180038BF0 (DPA_EnumCallback.c)
 */

void __fastcall CMultimonWallpaperState::ResetImages(HDPA *this)
{
  DPA_EnumCallback(*this, CMultimonWallpaperState::s_ResetImagesCB, 0LL);
  *((_DWORD *)this + 81) = -1;
  SHRegSetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", -1);
}

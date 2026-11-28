/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1800F1688
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F992C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804D2E38 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x1800F16B4 (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  CDesktopWallpaper::~CDesktopWallpaper(this);
  operator delete(this, (const struct std::nothrow_t *)0x2F8);
  return this;
}

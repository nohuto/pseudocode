/*
 * XREFs of ??_GCAnimatedWallpaperWindow@@MEAAPEAXI@Z @ 0x1804BD1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ @ 0x1804BD0F0 (--1CAnimatedWallpaperWindow@@MEAA@XZ.c)
 */

CAnimatedWallpaperWindow *__fastcall CAnimatedWallpaperWindow::`scalar deleting destructor'(
        CAnimatedWallpaperWindow *this,
        char a2)
{
  CAnimatedWallpaperWindow::~CAnimatedWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

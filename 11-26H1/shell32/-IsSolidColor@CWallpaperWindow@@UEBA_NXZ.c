/*
 * XREFs of ?IsSolidColor@CWallpaperWindow@@UEBA_NXZ @ 0x1804FDD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CWallpaperWindow::IsSolidColor(CWallpaperWindow *this)
{
  return *((_QWORD *)this + 11) == *((_QWORD *)this + 12);
}

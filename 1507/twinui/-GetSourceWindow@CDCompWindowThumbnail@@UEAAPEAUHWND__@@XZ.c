/*
 * XREFs of ?GetSourceWindow@CDCompWindowThumbnail@@UEAAPEAUHWND__@@XZ @ 0x18014FF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CDCompWindowThumbnail::GetSourceWindow(CDCompWindowThumbnail *this)
{
  return (HWND)*((_QWORD *)this + 70);
}

/*
 * XREFs of ?GetWindow@CTileView@@UEAAJPEAPEAUHWND__@@@Z @ 0x1802CECF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::GetWindow(CTileView *this, HWND *a2)
{
  return (*(__int64 (__fastcall **)(char *, HWND *))(*((_QWORD *)this - 6) + 320LL))((char *)this - 48, a2);
}

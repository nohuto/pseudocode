/*
 * XREFs of ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x1803AA56C
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1801973FC (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     PositionWindowWithinDesktopBasedOnPt @ 0x180536608 (PositionWindowWithinDesktopBasedOnPt.c)
 */

void __fastcall CViewSlider::_AdjustStartPosition(CViewSlider *this, int a2)
{
  HWND v4; // rcx
  int v5; // ebx
  LONG WindowLongW; // eax
  LONG y; // r9d
  int v8; // r14d
  LONG x; // r8d
  HWND v10; // rcx
  int v11; // ebx
  tagPOINT Point; // [rsp+40h] [rbp-20h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-18h] BYREF

  Point = 0LL;
  if ( GetCursorPos(&Point) && PtInRect((const RECT *)((char *)this + 24), Point) )
  {
    v4 = (HWND)*((_QWORD *)this + 7);
    *(_OWORD *)lParam = 0LL;
    SendMessageW(v4, 0x419u, 0LL, (LPARAM)lParam);
    v5 = (LODWORD(lParam[0]) + LODWORD(lParam[1])) / 2 + g_nStartX;
    WindowLongW = GetWindowLongW(*((HWND *)this + 6), -20);
    y = Point.y;
    v8 = a2 - v5;
    x = Point.x;
    if ( (WindowLongW & 0x400000) == 0 )
      v8 = v5;
  }
  else
  {
    v10 = (HWND)*((_QWORD *)this + 7);
    *(_OWORD *)lParam = 0LL;
    SendMessageW(v10, 0x419u, 0LL, (LPARAM)lParam);
    v11 = (LODWORD(lParam[0]) + LODWORD(lParam[1])) / 2 + g_nStartX;
    v8 = a2 - v11;
    if ( (GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000) == 0 )
      v8 = v11;
    x = (*((_DWORD *)this + 6) + *((_DWORD *)this + 8)) / 2;
    Point.x = x;
    y = (*((_DWORD *)this + 7) + *((_DWORD *)this + 9)) / 2;
    Point.y = y;
  }
  SetWindowPos(
    *((HWND *)this + 6),
    HWND_MESSAGE|0x2LL,
    x - v8,
    y - (HIDWORD(lParam[0]) + HIDWORD(lParam[1])) / 2 - g_nSliderTop,
    0,
    0,
    1u);
  PositionWindowWithinDesktopBasedOnPt(*((HWND *)this + 6), Point);
}

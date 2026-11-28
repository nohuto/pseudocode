/*
 * XREFs of ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18003DF90
 * Callers:
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18003DDC0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_SampleInput@CEdgeUiInput@@AEAAXXZ @ 0x18003F518 (-_SampleInput@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18006F954 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x180074620 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800BF728 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

bool __fastcall CEdgeUiInput::_IsPointInWindow(CEdgeUiInput *this, struct tagPOINT a2)
{
  HWND v3; // rcx
  bool v4; // bl
  HRGN RectRgn; // rdi
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  Point = a2;
  v3 = (HWND)*((_QWORD *)this + 18);
  v4 = 0;
  Rect = 0LL;
  if ( GetWindowRgnBox(v3, &Rect) )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    if ( RectRgn )
    {
      ScreenToClient(*((HWND *)this + 18), &Point);
      if ( GetWindowRgn(*((HWND *)this + 18), RectRgn) )
        v4 = PtInRegion(RectRgn, Point.x, Point.y);
      DeleteObject(RectRgn);
    }
  }
  else if ( GetWindowRect(*((HWND *)this + 18), &Rect) )
  {
    return Geometry::CRect::Contains((Geometry::CRect *)&Rect, &Point);
  }
  return v4;
}

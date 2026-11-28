/*
 * XREFs of ?s_DetermineInitialPickerPositionFromOwner@CPickerController@@CAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180420300
 * Callers:
 *     ?_CreateWindow@CPickerController@@IEAAJXZ @ 0x18041A410 (-_CreateWindow@CPickerController@@IEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1801EEC64 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 */

__int64 __fastcall CPickerController::s_DetermineInitialPickerPositionFromOwner(HWND hWnd, struct tagRECT *a2)
{
  HMONITOR v4; // rbx
  signed int Error; // ebx
  LONG left; // eax
  LONG top; // eax
  LONG v8; // eax
  LONG v9; // edx
  int v10; // eax
  int v11; // r8d
  tagPOINT Point; // [rsp+20h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)&a2->left = 0LL;
  *(_QWORD *)&a2->right = 0LL;
  mi.cbSize = 40;
  v4 = MonitorFromWindow(hWnd, 1u);
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( GetMonitorInfoW(v4, &mi) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Point.x = 0;
    Point.y = 0;
    if ( ClientToScreen(hWnd, &Point) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    left = mi.rcWork.left;
    if ( Point.x > mi.rcWork.left )
      left = Point.x;
    rc.left = left;
    top = mi.rcWork.top;
    if ( Point.y > mi.rcWork.top )
      top = Point.y;
    rc.top = top;
    rc.right = rc.left + DirectUI::RelPixToPixel((DirectUI *)0x400);
    v8 = rc.top + DirectUI::RelPixToPixel((DirectUI *)0x300);
    v9 = 0;
    rc.bottom = v8;
    if ( rc.right - mi.rcWork.right > 0 )
      v9 = rc.right - mi.rcWork.right;
    v10 = v8 - mi.rcWork.bottom;
    v11 = 0;
    if ( v10 > 0 )
      v11 = v10;
    if ( v9 > 0 || v11 > 0 )
      OffsetRect(&rc, -v9, -v11);
    IntersectRect(&rcDst, &rc, &mi.rcWork);
    *a2 = rcDst;
  }
  return (unsigned int)Error;
}

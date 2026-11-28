/*
 * XREFs of ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x180149DCC
 * Callers:
 *     ?OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@Z @ 0x180043530 (-OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@.c)
 *     ?GetRelatedFullScreenWindow@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@PEAPEAU3@@Z @ 0x180043C10 (-GetRelatedFullScreenWindow@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@PE.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall DesktopFullscreenHelpers::IsWindowOnMonitor(HWND hWnd, HWND a2, struct IImmersiveMonitor *a3)
{
  char v5; // di
  HMONITOR v6; // rax
  __int64 v7; // rax
  HMONITOR v9; // [rsp+20h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-28h] BYREF
  RECT rcSrc2; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(HWND, HMONITOR *, struct IImmersiveMonitor *))(*(_QWORD *)a2 + 40LL))(a2, &v9, a3) >= 0 )
  {
    v6 = MonitorFromWindow(hWnd, 2u);
    if ( v9 == v6 )
    {
      return 1;
    }
    else
    {
      v7 = *(_QWORD *)a2;
      *(_QWORD *)&rcSrc2.left = 0LL;
      *(_QWORD *)&rcSrc2.right = 0LL;
      if ( (*(int (__fastcall **)(HWND, RECT *))(v7 + 72))(a2, &rcSrc2) >= 0 )
      {
        *(_QWORD *)&Rect.left = 0LL;
        *(_QWORD *)&Rect.right = 0LL;
        GetWindowRect(hWnd, &Rect);
        IntersectRect(&Rect, &Rect, &rcSrc2);
        return Geometry::operator==(&Rect, &rcSrc2);
      }
    }
  }
  return v5;
}

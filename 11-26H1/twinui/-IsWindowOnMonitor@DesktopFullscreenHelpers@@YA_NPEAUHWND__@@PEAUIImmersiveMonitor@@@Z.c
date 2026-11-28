/*
 * XREFs of ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1803B083C
 * Callers:
 *     ?IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1802D5650 (-IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800BDCF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall DesktopFullscreenHelpers::IsWindowOnMonitor(HWND hWnd, __int64 *a2, struct IImmersiveMonitor *a3)
{
  __int64 v3; // rax
  char v6; // bl
  HMONITOR v7; // rax
  __int64 v8; // rax
  HMONITOR v10; // [rsp+20h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-28h] BYREF
  RECT rcSrc2; // [rsp+38h] [rbp-18h] BYREF

  v3 = *a2;
  v6 = 0;
  v10 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, HMONITOR *, struct IImmersiveMonitor *))(v3 + 40))(a2, &v10, a3) >= 0 )
  {
    v7 = MonitorFromWindow(hWnd, 2u);
    if ( v10 == v7 )
    {
      return 1;
    }
    else
    {
      v8 = *a2;
      rcSrc2 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, RECT *))(v8 + 72))(a2, &rcSrc2) >= 0 )
      {
        Rect = 0LL;
        GetWindowRect(hWnd, &Rect);
        IntersectRect(&Rect, &Rect, &rcSrc2);
        return Geometry::operator==(&Rect, &rcSrc2);
      }
    }
  }
  return v6;
}

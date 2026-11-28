/*
 * XREFs of ?_PanToY@CLauncherPager@@AEAAXH_N@Z @ 0x18029F1B4
 * Callers:
 *     ?OnViewChanging@CLauncherPager@@UEAAJPEBUVIEW@@0@Z @ 0x18029E520 (-OnViewChanging@CLauncherPager@@UEAAJPEBUVIEW@@0@Z.c)
 *     ?_OnManipulationCompleted@CLauncherPager@@AEAAJXZ @ 0x18029EE24 (-_OnManipulationCompleted@CLauncherPager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_EnableVerticalPaging@CLauncherPager@@AEAAX_N@Z @ 0x18029EBD0 (-_EnableVerticalPaging@CLauncherPager@@AEAAX_N@Z.c)
 */

void __fastcall CLauncherPager::_PanToY(CLauncherPager *this, LONG a2, bool a3)
{
  int v6; // r8d
  LONG v7; // eax
  DirectUI::TouchScrollViewer *v8; // rcx
  struct tagRECT v9; // [rsp+20h] [rbp-38h] BYREF

  CLauncherPager::_EnableVerticalPaging(this, 1);
  v6 = *((_DWORD *)this + 35);
  v9.left = 0;
  v7 = *((_DWORD *)this + 34);
  v8 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 8);
  v9.top = a2;
  v9.right = v7;
  v9.bottom = a2 + v6;
  if ( a3 )
    DirectUI::TouchScrollViewer::ZoomToRect(v8, &v9, a3);
  else
    DirectUI::BaseScrollViewer::SetYOffset(v8, a2);
}

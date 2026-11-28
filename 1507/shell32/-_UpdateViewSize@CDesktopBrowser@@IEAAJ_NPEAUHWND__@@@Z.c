/*
 * XREFs of ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x18007057C
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18006F0FC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x180135F0C (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x180136310 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180070310 (-_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 *     ?_GetViewBorderRects@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x1800704B0 (-_GetViewBorderRects@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180070A58 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     SHMapWindowRects @ 0x1800B8470 (SHMapWindowRects.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_UpdateViewSize(CDesktopBrowser *this, char a2, HWND a3)
{
  unsigned int v5; // edx
  __int64 v6; // rdx
  tagRECT Rect; // [rsp+40h] [rbp-128h] BYREF
  struct tagRECT v9; // [rsp+50h] [rbp-118h] BYREF

  if ( !a2 )
    CDesktopBrowser::_HandleMonSetupChange(this);
  GetClientRect(*((HWND *)this + 18), &Rect);
  SetWindowPos(*((HWND *)this + 19), 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v5 = *((_DWORD *)this + 80);
  if ( v5 < 0x10 && CDesktopBrowser::_GetViewBorderRects((HWND *)this, v5, &v9) )
  {
    SHMapWindowRects(a3, *((HWND *)this + 19));
    CDesktopBrowser::_SetWorkAreas(this, v6, a3, *((_DWORD *)this + 80), &v9);
  }
  return 0LL;
}

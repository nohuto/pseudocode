/*
 * XREFs of ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1804D7388
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800F9418 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1801B4914 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1804D80B8 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCreate(CDesktopBrowser *this, const struct tagCREATESTRUCTW *a2)
{
  int DesktopView; // edi
  CDesktopBrowser *v4; // rcx
  HWND Listview; // rax
  tagGESTURECONFIG pGestureConfig; // [rsp+38h] [rbp-20h] BYREF

  SetShellWindow(*((_QWORD *)this + 18));
  SetProgmanWindow(*((_QWORD *)this + 18));
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 93) + 32LL))(*((_QWORD *)this + 93), (char *)this + 240);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 93) + 40LL))(
    *((_QWORD *)this + 93),
    *((_QWORD *)this + 18));
  SetPreferredAppMode(1LL);
  DesktopView = CDesktopBrowser::_CreateDesktopView(this);
  if ( DesktopView >= 0 )
    SendMessageW(*((HWND *)this + 18), 0x128u, 0x10001uLL, 0LL);
  SHGetThreadRef((IUnknown **)this + 28);
  SetPropW(*((HWND *)this + 18), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
  SetPropW(*((HWND *)this + 18), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(*((HWND *)this + 18), L"DesktopWindow", HANDLE_FLAG_INHERIT);
  Listview = (HWND)CDesktopBrowser::_GetListview(v4, *((HWND *)this + 19));
  *(_QWORD *)&pGestureConfig.dwID = 3LL;
  pGestureConfig.dwBlock = 1;
  SetGestureConfig(Listview, 0, 1u, &pGestureConfig, 0xCu);
  (*(void (__fastcall **)(_QWORD, CDesktopBrowser *))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), this);
  if ( !WTSRegisterSessionNotification(*((HWND *)this + 18), 0) )
    SetTimer(*((HWND *)this + 18), 4uLL, 0x1388u, 0LL);
  CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(this);
  return (unsigned int)DesktopView;
}

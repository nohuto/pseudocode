/*
 * XREFs of ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180265BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewDestroying(
        CBaseTrayFlyoutExperienceManager *this,
        ExperienceManagerUtils **a2)
{
  HWND WindowW; // rdi
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v5; // rdx
  HWND ForegroundWindow; // rbp

  *((_QWORD *)this + 38) = 0LL;
  if ( a2[4] )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == WindowW )
    {
      *((_QWORD *)this + 38) = GetTickCount64();
    }
    else if ( ForegroundWindow == (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[4], v5) )
    {
      SetForegroundWindow(WindowW);
    }
  }
  return 0LL;
}

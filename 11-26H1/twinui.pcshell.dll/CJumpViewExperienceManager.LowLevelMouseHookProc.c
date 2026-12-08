/*
 * XREFs of ?LowLevelMouseHookProc@CJumpViewExperienceManager@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?TryDismissAsync@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUDismissShellViewOptions@Shell@UI@WindowsUdk@3@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CJumpViewExperienceManager::LowLevelMouseHookProc(int code, WPARAM wParam, LPARAM lParam)
{
  struct IUnknown v7; // [rsp+20h] [rbp-50h] BYREF
  tagPOINT Point; // [rsp+28h] [rbp-48h] BYREF
  struct IUnknown v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  RECT rc; // [rsp+40h] [rbp-30h] BYREF
  RECT v12; // [rsp+50h] [rbp-20h] BYREF

  Point = 0LL;
  GetCursorPos(&Point);
  rc = *(RECT *)((char *)&g_hoverState + 4);
  v12 = *(RECT *)((char *)&xmmword_180930258 + 4);
  if ( !qword_180930270 )
  {
    qword_180930270 = GetTickCount64();
  }
  if ( code >= 0 && wParam == 514 )
  {
    *(&g_hoverState + 1) = 1;
  }
  if ( PtInRect(&rc, Point) )
  {
    g_hoverState = 1;
  }
  else if ( g_hoverState || !PtInRect(&v12, Point) && GetTickCount64() - qword_180930270 > 0xFA )
  {
    *(&g_hoverState + 1) = 1;
  }
  if ( *(&g_hoverState + 1) )
  {
    LODWORD(v7.lpVtbl) = 18;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
      (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)&v10,
      (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v7);
    winrt::WindowsUdk::UI::Shell::DismissShellViewOptions::DismissShellViewOptions(&v9);
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::TryDismissAsync(
      &v10,
      &v7,
      &v9);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  }
  return CallNextHookEx(0LL, code, wParam, lParam);
}

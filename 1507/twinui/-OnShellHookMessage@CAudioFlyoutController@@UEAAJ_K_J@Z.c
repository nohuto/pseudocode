/*
 * XREFs of ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x1804E46A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1804E4990 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x18050655C (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x180506F20 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::OnShellHookMessage(
        CHardwareButtonFlyout **this,
        unsigned __int64 a2,
        __int64 a3)
{
  if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(a2, a3)
    && (int)CAudioFlyoutController::_EnsureFlyout((CAudioFlyoutController *)(this - 9)) >= 0 )
  {
    CHardwareButtonFlyout::ShowFlyoutFromShellHook(this[4], a2, a3);
  }
  return 0LL;
}

/*
 * XREFs of ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x1804E4B1C
 * Callers:
 *     ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1804E44C0 (-DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_D.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x1804E4A44 (-_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180507040 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 */

void __fastcall CAudioFlyoutController::_OnScaleChange(CAudioFlyoutController *this)
{
  struct tagRECT v2; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 13) )
  {
    CAudioFlyoutController::_GetDisplayRect((IUnknown **)this, &v2);
    CHardwareButtonFlyout::ThemeChange(*((CHardwareButtonFlyout **)this + 13), &v2);
  }
}

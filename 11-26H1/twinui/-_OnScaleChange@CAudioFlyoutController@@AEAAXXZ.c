/*
 * XREFs of ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x18036460C
 * Callers:
 *     ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180363910 (-DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_D.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAudioFlyoutController::_OnScaleChange(CAudioFlyoutController *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 30);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 112LL))(v1);
}

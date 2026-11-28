/*
 * XREFs of ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180363910
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x18036460C (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAudioFlyoutController::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  CAudioFlyoutController *v3; // rbx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (CAudioFlyoutController *)(a1 - 88);
  v6 = 0;
  if ( *(_QWORD *)(a1 - 88 + 152)
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v6) >= 0
    && v6
    && (a3 & 0x2B) != 0 )
  {
    CAudioFlyoutController::_OnScaleChange(v3);
  }
  return 0LL;
}

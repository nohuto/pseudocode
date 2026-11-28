/*
 * XREFs of ?_CurrentMonitorConnected@CImmersiveLauncher@@AEAA_NXZ @ 0x180289D04
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180111EE0 (-DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?_UpdateInitState@CImmersiveLauncher@@AEAAXXZ @ 0x18028B284 (-_UpdateInitState@CImmersiveLauncher@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CImmersiveLauncher::_CurrentMonitorConnected(CImmersiveLauncher *this)
{
  __int64 v1; // rsi
  char v2; // di
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 22);
  v2 = 0;
  v4 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 48LL))(v1, &v4);
    return v4 != 0;
  }
  return v2;
}

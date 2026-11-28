/*
 * XREFs of ?_UpdateInitState@CImmersiveLauncher@@AEAAXXZ @ 0x18028B284
 * Callers:
 *     ?_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z @ 0x18011111C (-_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z.c)
 *     ?DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180111EE0 (-DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     ?_CurrentMonitorConnected@CImmersiveLauncher@@AEAA_NXZ @ 0x180289D04 (-_CurrentMonitorConnected@CImmersiveLauncher@@AEAA_NXZ.c)
 */

void __fastcall CImmersiveLauncher::_UpdateInitState(CImmersiveLauncher *this)
{
  char v2; // al
  int v3; // ecx

  v2 = CImmersiveLauncher::_CurrentMonitorConnected(this);
  v3 = *((_DWORD *)this + 68);
  if ( v3 != 4 || v2 )
  {
    if ( v3 == 3 )
    {
      if ( v2 )
        *((_DWORD *)this + 68) = 4;
    }
  }
  else
  {
    *((_DWORD *)this + 68) = 3;
  }
}

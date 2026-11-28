/*
 * XREFs of ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068E00
 * Callers:
 *     ?IsCortanaShowing@XamlLauncherState@@UEAAJPEAH@Z @ 0x18001B740 (-IsCortanaShowing@XamlLauncherState@@UEAAJPEAH@Z.c)
 *     ?PearlRectMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z @ 0x180067300 (-PearlRectMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z.c)
 *     ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800688B0 (-ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANG.c)
 *     ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370170 (-OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Inter.c)
 * Callees:
 *     <none>
 */

char __fastcall XamlLauncherState::IsCortanaVisible(XamlLauncherState *this)
{
  char v1; // dl
  int v2; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 913) )
    return 0;
  v2 = *((_DWORD *)this + 10);
  if ( v2 >= 4 && (v2 <= 5 || v2 > 6 && (v2 <= 10 || v2 > 11 && (v2 <= 14 || v2 == 21))) )
    return 1;
  return v1;
}

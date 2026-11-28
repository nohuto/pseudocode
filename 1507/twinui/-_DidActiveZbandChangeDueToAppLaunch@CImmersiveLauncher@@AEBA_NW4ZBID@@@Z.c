/*
 * XREFs of ?_DidActiveZbandChangeDueToAppLaunch@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z @ 0x180289D64
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E3BA0 (-ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_RE.c)
 * Callees:
 *     ?_InScenario@CImmersiveLauncher@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18028A4D0 (-_InScenario@CImmersiveLauncher@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 */

char __fastcall CImmersiveLauncher::_DidActiveZbandChangeDueToAppLaunch(__int64 a1, int a2)
{
  char v4; // bl

  v4 = 0;
  if ( !(unsigned __int8)CImmersiveLauncher::_InScenario(a1, 7LL)
    && !(unsigned __int8)CImmersiveLauncher::_InScenario(a1, 6LL)
    && *(_BYTE *)(a1 + 232)
    && (a2 == 8 || a2 == 1) )
  {
    return 1;
  }
  return v4;
}

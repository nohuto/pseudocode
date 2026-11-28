/*
 * XREFs of ?ShowMobileBroadbandWarning@CImmersiveLauncherApps@@UEAAJXZ @ 0x1802918B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293C4C (-_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ @ 0x18029754C (-ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherApps::ShowMobileBroadbandWarning(CImmersiveLauncherApps *this)
{
  CImmersiveLauncherApps *v1; // rdi

  v1 = (CImmersiveLauncherApps *)((char *)this - 128);
  if ( CImmersiveLauncherApps::_IsVisible((CImmersiveLauncherApps *)((char *)this - 128))
    && CImmersiveLauncherApps::_IsCurrentView(v1, &VIEW_GUID_START)
    && !(unsigned __int8)CImmersiveLauncherApps::_InScenario(v1, 1LL) )
  {
    CMobileBroadbandHelper::ShowWarningDialog((CImmersiveLauncherApps *)((char *)this + 1496));
    *((_BYTE *)this + 1576) = 0;
  }
  else
  {
    *((_BYTE *)this + 1576) = 1;
  }
  return 0LL;
}

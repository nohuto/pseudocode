/*
 * XREFs of ?_CheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802922F8
 * Callers:
 *     ?_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802924E8 (-_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ?CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ @ 0x18010C11C (-CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ.c)
 *     ?_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293C4C (-_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 */

void __fastcall CImmersiveLauncherApps::_CheckMobileBroadbandStatus(CImmersiveLauncherApps *this)
{
  if ( *((_BYTE *)this + 1704)
    && CImmersiveLauncherApps::_IsVisible(this)
    && CImmersiveLauncherApps::_IsCurrentView(this, &VIEW_GUID_START) )
  {
    CMobileBroadbandHelper::CheckMobileBroadbandStatus((CImmersiveLauncherApps *)((char *)this + 1624));
  }
}

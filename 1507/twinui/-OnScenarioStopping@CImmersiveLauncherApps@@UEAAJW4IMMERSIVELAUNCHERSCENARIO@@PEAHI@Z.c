/*
 * XREFs of ?OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802906D0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293C4C (-_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_UpdateTileCountState@CImmersiveLauncherApps@@AEAAXXZ @ 0x180296F54 (-_UpdateTileCountState@CImmersiveLauncherApps@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncherApps::OnScenarioStopping(__int64 a1, int a2)
{
  int v3; // edx
  CImmersiveLauncherApps *v4; // rbx

  v3 = a2 - 1;
  if ( v3 )
  {
    if ( v3 == 10 )
    {
      if ( *(_QWORD *)(a1 + 496) )
      {
        v4 = (CImmersiveLauncherApps *)(a1 - 144);
        if ( !(unsigned __int8)CImmersiveLauncherApps::_InScenario(a1 - 144, 8LL) )
        {
          CImmersiveLauncherApps::_UpdateTileCountState(v4);
          if ( CImmersiveLauncherApps::_IsVisible(v4) )
          {
            if ( CImmersiveLauncherApps::_IsCurrentView(v4, &VIEW_GUID_SEARCHRESULTS) )
              *(_DWORD *)(a1 + 1344) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 456) + 72LL))(*(_QWORD *)(a1 + 456));
            else
              *(_DWORD *)(a1 + 1344) = -1;
          }
        }
      }
    }
  }
  else if ( PerSessionState::HasLoginCompleted((PerSessionState *)a1)
         && (unsigned __int8)CImmersiveLauncherApps::_InScenario(a1 - 144, 0LL)
         && (unsigned __int8)CImmersiveLauncherApps::_InScenario(a1 - 144, 11LL) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 2) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_Login_TimedOut);
    *(_DWORD *)(a1 + 629) = 16843009;
    *(_WORD *)(a1 + 633) = 257;
    *(_BYTE *)(a1 + 635) = 1;
  }
  return 0LL;
}

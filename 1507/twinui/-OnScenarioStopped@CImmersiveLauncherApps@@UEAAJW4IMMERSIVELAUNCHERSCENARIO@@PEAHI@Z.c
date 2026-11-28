/*
 * XREFs of ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Signal@CLauncherLoginEvent@@SAXXZ @ 0x1800BAAD0 (-Signal@CLauncherLoginEvent@@SAXXZ.c)
 *     ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648 (-GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A4DC (-InternalRelease@-$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSettingValue@SettingsCacheHelpers@@YA_NPEAUIUnknown@@W4SETTING_IDENTIFIER@@@Z @ 0x1801365B8 (-GetSettingValue@SettingsCacheHelpers@@YA_NPEAUIUnknown@@W4SETTING_IDENTIFIER@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?PostShellStartupProgress@@YAX_K@Z @ 0x180280B28 (-PostShellStartupProgress@@YAX_K@Z.c)
 *     ?_ClearControlUIReady@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180292340 (-_ClearControlUIReady@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802924E8 (-_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_InDefaultView@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293040 (-_InDefaultView@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293C4C (-_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z @ 0x180293EC8 (-_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z.c)
 *     ?_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x18029555C (-_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984 (-_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802960A8 (-_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?IsEmpty@CAppsSearchBox@@QEAA_NXZ @ 0x18029CFCC (-IsEmpty@CAppsSearchBox@@QEAA_NXZ.c)
 */

__int64 __fastcall CImmersiveLauncherApps::OnScenarioStopped(__int64 a1, int a2, _DWORD *a3)
{
  CImmersiveLauncherApps *v5; // rsi
  CAppsSearchBox *v6; // rcx
  CImmersiveLauncherApps *v7; // r14
  CLauncherSettings *v8; // rcx
  unsigned int v9; // r9d
  HWND v10; // rax
  CScenarioAndEventTracker **v11; // r14
  HWND HWND; // rax
  int v13; // edx

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      a3[9] = 1;
    }
    else if ( a2 != 4 )
    {
      switch ( a2 )
      {
        case 5:
          if ( *(_BYTE *)(a1 + 664) )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LauncherApps_ResetToDefaultView_Post);
            HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 144));
            PostMessageW(HWND, 0x490u, 0LL, 0LL);
          }
          break;
        case 8:
          v11 = (CScenarioAndEventTracker **)(a1 + 496);
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 496) + 48LL))(
            *(_QWORD *)(a1 + 496),
            a1 & -(__int64)(a1 != 144));
          Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease(v11);
          *(_BYTE *)(a1 + 650) = 0;
          break;
        case 9:
          v7 = (CImmersiveLauncherApps *)(a1 - 144);
          if ( CImmersiveLauncherApps::_IsVisible((CImmersiveLauncherApps *)(a1 - 144)) )
          {
            if ( CImmersiveLauncherApps::_InDefaultView(v7) )
              PostShellStartupProgress();
            if ( *(_QWORD *)(a1 + 496) && !(unsigned __int8)CImmersiveLauncherApps::_InScenario(v7, 0LL) )
            {
              *(_BYTE *)(a1 + 652) = 1;
              if ( CLauncherSettings::GetBool(v8, (const WCHAR *)L"Launcher_SessionLoginAnimation_OnShow", 0, v9) )
              {
                CImmersiveLauncherApps::_TriggerSessionLoginAnimation(v7);
              }
              else if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 696) + 24LL))(*(_QWORD *)(a1 + 696)) == 3 )
              {
                if ( !*(_BYTE *)(a1 + 665) )
                {
                  *(_BYTE *)(a1 + 680) = 1;
                  CImmersiveLauncherApps::_ShowGrid(v7, 1);
                  CImmersiveLauncherApps::_NotifyHostedControls(v7, 3LL);
                }
              }
              else
              {
                CImmersiveLauncherApps::_TriggerLaunchDismissAnimation(v7, 1);
              }
            }
            v10 = DirectUI::NativeHWNDHost::GetHWND(v7);
            if ( v10 )
              NotifyWinEvent(6u, v10, -4, 0);
          }
          *(_BYTE *)(a1 + 665) = 1;
          a3[12] = 1;
          break;
        case 10:
          a3[13] = 1;
          break;
        case 11:
          v5 = (CImmersiveLauncherApps *)(a1 - 144);
          a3[12] = 1;
          a3[13] = 1;
          if ( CImmersiveLauncherApps::_IsCurrentView((CImmersiveLauncherApps *)(a1 - 144), &VIEW_GUID_SEARCHRESULTS) )
          {
            v6 = *(CAppsSearchBox **)(a1 + 208);
            if ( v6 )
            {
              if ( !CAppsSearchBox::IsEmpty(v6)
                && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 272LL))(*(_QWORD *)(a1 + 208)) )
              {
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 168LL))(*(_QWORD *)(a1 + 208));
                DirectUI::TouchEdit2::SelectNone(*(DirectUI::TouchEdit2 **)(a1 + 208));
              }
            }
          }
          if ( !(unsigned __int8)CImmersiveLauncherApps::_InScenario(v5, 0LL) )
            CImmersiveLauncherApps::_DelayInitializeAndCheckMobileBroadbandStatus(v5);
          break;
      }
      goto LABEL_41;
    }
    a3[10] = 1;
    goto LABEL_41;
  }
  CLauncherLoginEvent::Signal();
  if ( !SettingsCacheHelpers::GetSettingValue(*(IUnknown **)(a1 - 80), v13) )
    CImmersiveLauncherApps::_TriggerSessionLoginAnimation((CImmersiveLauncherApps *)(a1 - 144));
  CImmersiveLauncherApps::_EnableTypeToSearchHook((CImmersiveLauncherApps *)(a1 - 144), 1);
LABEL_41:
  CImmersiveLauncherApps::_ClearControlUIReady(a1 - 144);
  return 0LL;
}

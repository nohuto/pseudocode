/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180094F48
 * Callers:
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ @ 0x180094EEC (-IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x1800A3B20 (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D0C20 (-SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800D25E0 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1801003C0 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18018B93C (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x18019B114 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 *     ?isDarkModeEnabled@CSharePickerExperienceManager@@AEAA_NXZ @ 0x1801FBA98 (-isDarkModeEnabled@CSharePickerExperienceManager@@AEAA_NXZ.c)
 *     ?GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z @ 0x18020B590 (-GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z.c)
 *     ?IsFullscreenCXHRunning@@YA_NXZ @ 0x18020BB8C (-IsFullscreenCXHRunning@@YA_NXZ.c)
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18022747C (-_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _IsUnmaximizeAppEnabled @ 0x18024E920 (_IsUnmaximizeAppEnabled.c)
 *     ?IsOobeInEnduserSession@@YA_NXZ @ 0x18027CB90 (-IsOobeInEnduserSession@@YA_NXZ.c)
 *     ?IsFirstLaunch@PenSignalManagerImpl@@UEAAJPEAH@Z @ 0x1802D6360 (-IsFirstLaunch@PenSignalManagerImpl@@UEAAJPEAH@Z.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x1802D63B4 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x1802FBB74 (-LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x18030E930 (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x18036093C (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803609AC (-IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z.c)
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x180367740 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x18037A9AC (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803987D4 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x1803A9570 (-IsCamCxhOnlyUser@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, int *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  int v8; // ecx
  bool v9; // zf
  DWORD v10; // [rsp+40h] [rbp-18h] BYREF
  DWORD v11[5]; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v10 = 0;
  v11[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10000012u, &v10, &v12, v11);
  v6 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v6) = 13;
    if ( v10 == 4 )
    {
      if ( v12 > 1 )
        return (unsigned __int16)v6 | 0x80070000;
      v8 = 0;
      v9 = v12 == 1;
    }
    else
    {
      if ( v11[0] != 4 || (unsigned __int16)(v12 - 48) > 1u )
        return (unsigned __int16)v6 | 0x80070000;
      v8 = 0;
      v9 = (_WORD)v12 == 49;
    }
    LOBYTE(v8) = v9;
    *a5 = v8;
    return 0;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v6) = 13;
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW > 0 )
    return (unsigned __int16)v6 | 0x80070000;
  return v6;
}

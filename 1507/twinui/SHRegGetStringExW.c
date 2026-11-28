/*
 * XREFs of SHRegGetStringExW @ 0x180012058
 * Callers:
 *     ?_PopulateFastDataFromRegistryWithFallback@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x180017658 (-_PopulateFastDataFromRegistryWithFallback@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ.c)
 *     ?_GetApplicationName@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x18001772C (-_GetApplicationName@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x180063980 (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 *     ?GetGamerAccountIdFromRegistry@BroadcastDVRComponent@@AEAAJPEAVString@Internal@Windows@@@Z @ 0x1801FE72C (-GetGamerAccountIdFromRegistry@BroadcastDVRComponent@@AEAAJPEAVString@Internal@Windows@@@Z.c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801FEAC4 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x18021E8A4 (-_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x18021E97C (-_GetSQMUserID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x180229D9C (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 *     ?GetFileTime@CLauncherSettings@@QEBA?AU_FILETIME@@PEBGAEBU2@@Z @ 0x18027F07C (-GetFileTime@CLauncherSettings@@QEBA-AU_FILETIME@@PEBGAEBU2@@Z.c)
 *     ?_DelayInitializeTipAutoCompleteClient@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292ABC (-_DelayInitializeTipAutoCompleteClient@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     _lambda_565cbbba0e8d1f4b622c8ac73f430594_::operator() @ 0x180371EDC (_lambda_565cbbba0e8d1f4b622c8ac73f430594_--operator().c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x18051ADAC (-_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z.c)
 *     SHRegGetGUID @ 0x18053BAA0 (SHRegGetGUID.c)
 *     ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAI@Z @ 0x1805510B0 (-_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPA.c)
 *     ?_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEAU_GUID@@@Z @ 0x180569DEC (-_GetAt@CAppSyncRepository@@AEAAJPEAUHKEY__@@KPEAUAppStateUnit@@PEAW4APP_SYNC_DEH_OPERATION@@PEA.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetStringExW(HKEY a1, const WCHAR *a2, const WCHAR *a3, DWORD a4, _WORD *a5, unsigned int a6)
{
  unsigned int v6; // ebx
  LSTATUS result; // eax

  v6 = a6;
  if ( a6 > 0x7FFFFFFF )
  {
    result = 534;
  }
  else
  {
    a6 *= 2;
    result = RegGetValueW(a1, a2, a3, a4, 0LL, a5, &a6);
  }
  if ( result )
  {
    if ( v6 )
      *a5 = 0;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}

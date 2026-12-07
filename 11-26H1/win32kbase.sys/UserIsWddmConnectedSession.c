/*
 * XREFs of UserIsWddmConnectedSession
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvChangeDisplaySettingsPreValidate
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     DrvSetDisplayConfig
 *     DrvSetDisplayConfigValidateParams
 *     DrvSetMonitorPowerState
 *     DrvSetWddmDeviceMonitorPowerState
 *     DrvUpdateGraphicsDeviceList
 *     EngQueryW32kCddInterface
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserQueryDisplayConfig
 *     NtUserSetDisplayConfig
 *     UpdateGraphicsDeviceList
 *     xxxDisplayDiagBlackScreenDetected
 *     xxxVideoPortCalloutThread
 * Callees:
 *     UserRemoteConnectedSessionUsingWddm
 */

__int64 __fastcall UserIsWddmConnectedSession(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx

  v6 = 0;
  if ( !*(_WORD *)(W32GetUserSessionState(a1, a2, a3) + 70120)
    || (unsigned int)UserRemoteConnectedSessionUsingWddm(v4, v3, v5) )
  {
    return 1;
  }
  return v6;
}

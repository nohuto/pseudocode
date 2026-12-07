/*
 * XREFs of DispBrokerGetCurrentMode
 * Callers:
 *     ?ConvertDisplayConfigScalingToPathModalityForPath@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEA_N@Z
 *     ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 *     ?DrvIsModeChangeHandledByDispBroker@@YA_NXZ
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvGetDisplayConfigBufferSizesAndLeaveUserCrit
 *     DrvGetDisplayConfigBufferSizesInternal
 *     DrvIsQdcHandledByDispBroker
 *     DrvQueryDisplayConfigAndLeaveUserCrit
 *     DrvQueryDisplayConfigInternal
 *     DrvSetDisplayConfig
 *     DrvSetDisplayConfigValidateParams
 *     xxxUserSetDisplayConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall DispBrokerGetCurrentMode(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rcx

  v3 = *(unsigned int **)(W32GetUserSessionState(a1, a2, a3) + 58144);
  if ( *((_BYTE *)v3 + 8) )
  {
    return v3[1];
  }
  else
  {
    return *v3;
  }
}

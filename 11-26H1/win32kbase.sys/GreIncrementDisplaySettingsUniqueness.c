/*
 * XREFs of GreIncrementDisplaySettingsUniqueness
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     ?DrvEnableDisplay@@YAHAEAVPDEVOBJ@@@Z
 *     ?DrvUpdateDisplayModeInPdev@@YAHAEAVPDEVOBJ@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ApplyPathsModality
 *     DrvDisableMDEV
 *     DrvDisplayConfigSetDeviceInfo
 *     DrvEnableMDEV
 *     DxgkEngNotifyDisplayChange
 *     GreResumeDirectDraw
 *     UserNotifyUniversalScaleFactorChanged
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     <none>
 */

__int64 __fastcall GreIncrementDisplaySettingsUniqueness(__int64 a1)
{
  char v1; // di
  __int64 v2; // rbx
  __int64 result; // rax

  v1 = a1;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  result = *(_QWORD *)(v2 + 1856);
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(result + 1573008));
    result = DisplayScenarioJournalDisplayUniquenessIncremented();
    if ( v1 )
    {
      result = *(_QWORD *)(v2 + 1856);
      _InterlockedIncrement((volatile signed __int32 *)(result + 1573520));
    }
  }
  return result;
}

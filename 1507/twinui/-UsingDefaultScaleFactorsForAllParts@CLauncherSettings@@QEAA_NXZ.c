/*
 * XREFs of ?UsingDefaultScaleFactorsForAllParts@CLauncherSettings@@QEAA_NXZ @ 0x18027F188
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x18033B254 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 *     ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0 (-CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAU.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CLauncherSettings::UsingDefaultScaleFactorsForAllParts(CLauncherSettings *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !nNumerator )
    return qword_18072D080 == 0LL;
  return result;
}

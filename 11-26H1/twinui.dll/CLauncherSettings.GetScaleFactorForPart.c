/*
 * XREFs of ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 * Callers:
 *     ??0CRearrangeBehavior@@QEAA@XZ
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 *     ?GetScaleFactor@CAppListTileElement@@UEAA?AW4DEVICE_SCALE_FACTOR@@XZ
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z
 *     ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z
 * Callees:
 *     <none>
 */

__int64 CLauncherSettings::GetScaleFactorForPart()
{
  __int64 result; // rax
  unsigned int v1; // [rsp+38h] [rbp+10h] BYREF

  result = 100LL;
  v1 = 100;
  if ( dword_1804DF95C )
  {
    return (unsigned int)dword_1804DF95C;
  }
  if ( qword_1804DF960 )
  {
    if ( (int)GetScaleFactorForWindow(qword_1804DF960, (__int64)&v1) < 0 )
    {
      return v1;
    }
    else
    {
      return GetLegacyModernScaleFactor(v1);
    }
  }
  return result;
}

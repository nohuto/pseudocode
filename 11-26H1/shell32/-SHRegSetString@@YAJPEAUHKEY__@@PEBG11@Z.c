/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1800EB6C4
 * Callers:
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x1800F38F8 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x180201744 (-SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z.c)
 *     SaveFlyoutPosition @ 0x180233070 (SaveFlyoutPosition.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x180239528 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ @ 0x18024DC20 (-SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ.c)
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180250D64 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z @ 0x180265D04 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 *     SaveAndEmitDesktopSpotlightIconShown @ 0x18028F1C0 (SaveAndEmitDesktopSpotlightIconShown.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x180424A9C (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804E1AF0 (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x18050C1B4 (-s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z.c)
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18054784C (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x180547DE8 (SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     CreatePerUserProtocolIdentifier @ 0x18054B19C (CreatePerUserProtocolIdentifier.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1805A4C00 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800EC05C (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

int __fastcall SHRegSetString(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int64 v4; // rax
  int result; // eax
  struct _SECURITY_ATTRIBUTES *v6; // [rsp+30h] [rbp-18h]

  v4 = -1LL;
  do
    ++v4;
  while ( a4[v4] );
  if ( v4 >= 0x7FFFFFFF )
  {
    LOWORD(result) = 534;
  }
  else
  {
    result = _RegSetKeyValueWithSDDL(a1, a2, a3, 1u, a4, 2 * v4 + 2, v6);
    if ( result <= 0 )
      return result;
  }
  return (unsigned __int16)result | 0x80070000;
}

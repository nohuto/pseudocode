/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x1800295C0 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180040530 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180040D20 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 *     ?_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180282488 (-_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@P.c)
 *     ?_PopulateFromFolder@CTileCache@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z @ 0x18031F660 (-_PopulateFromFolder@CTileCache@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z.c)
 *     ?_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332E24 (-_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x18033311C (-_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803339A0 (-_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180333B8C (-_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803428E4 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     s_GetTileFlagsAndParentProperties @ 0x1804E59A4 (s_GetTileFlagsAndParentProperties.c)
 *     ?ReplaceShowNameFlags@@YAXAEBVCPropertyStoreHelper@@0@Z @ 0x1804E6FB0 (-ReplaceShowNameFlags@@YAXAEBVCPropertyStoreHelper@@0@Z.c)
 *     ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC (-_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180517F58 (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1805542D8 (-IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APP.c)
 *     ?GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x18057B040 (-GetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAJIAEBVCPropertyStoreHelper@@PEAULAUNCH.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        __int64 *a1,
        __int128 *a2,
        ULONG a3,
        ULONG *a4)
{
  __int128 v4; // xmm0
  __int64 v7; // rdi
  HRESULT v8; // ebx
  VARTYPE vt; // ax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a2;
  *a4 = 0;
  v7 = *a1;
  v11 = v4;
  propvarIn.vt = 0;
  v12 = *((_DWORD *)a2 + 4);
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(v7, &v11, &propvarIn);
  vt = propvarIn.vt;
  if ( v8 >= 0 )
  {
    if ( !propvarIn.vt )
      v8 = -2147023728;
    if ( v8 >= 0 )
    {
      *a4 = 0;
      if ( vt )
        v8 = PropVariantToUInt32(&propvarIn, a4);
      else
        v8 = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  if ( v8 == -2147023728 )
  {
    *a4 = a3;
    return 0;
  }
  return (unsigned int)v8;
}

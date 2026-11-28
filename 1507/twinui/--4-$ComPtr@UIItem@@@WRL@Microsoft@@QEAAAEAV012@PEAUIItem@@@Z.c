/*
 * XREFs of ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z @ 0x18030DCBC
 * Callers:
 *     ?OnItemChanged@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@@Z @ 0x1802B6D40 (-OnItemChanged@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@@Z.c)
 *     ?OnItemMoved@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@0@Z @ 0x1802B6DB0 (-OnItemMoved@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemTranslated@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@0@Z @ 0x1802B6E30 (-OnItemTranslated@CItemCollectionEventDispatcher@@UEAAJPEAUIItem@@0@Z.c)
 *     ?Init@UserTileFlyout@@QEAAJPEAUHWND__@@PEAUIImmersiveLauncher@@PEAUIUnknown@@PEAUIPopupWindow@@@Z @ 0x18030E344 (-Init@UserTileFlyout@@QEAAJPEAUHWND__@@PEAUIImmersiveLauncher@@PEAUIUnknown@@PEAUIPopupWindow@@@.c)
 *     ?_Initialize@CFileSystemTileItem@@AEAAJPEAUIShellItem@@PEAUIItem@@@Z @ 0x180335788 (-_Initialize@CFileSystemTileItem@@AEAAJPEAUIShellItem@@PEAUIItem@@@Z.c)
 *     ?UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180347DD0 (-UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x18045E4BC (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18045F4E8 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x18046229C (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180463038 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x18046470C (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x18059F11C (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IItem>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v5);
  }
  return a1;
}

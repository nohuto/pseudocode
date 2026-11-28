/*
 * XREFs of ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180007BBC
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z @ 0x180006F68 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z.c)
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x18004BC2C (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z.c)
 *     ?AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x18004BDA0 (-AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x18004C2B4 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     sub_1805AD7A8 @ 0x1805AD7A8 (sub_1805AD7A8.c)
 *     sub_1805ADAD4 @ 0x1805ADAD4 (sub_1805ADAD4.c)
 *     sub_1805ADE74 @ 0x1805ADE74 (sub_1805ADE74.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AF5F8 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     sub_1805BDD14 @ 0x1805BDD14 (sub_1805BDD14.c)
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805BE3A0 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BEE5C (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 *     ?s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z @ 0x1805C0678 (-s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
        __int64 a1,
        unsigned int a2,
        void *a3)
{
  return TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<bool>(
           a1,
           (__int64)(&off_180601D28)[2 * a2],
           a3);
}

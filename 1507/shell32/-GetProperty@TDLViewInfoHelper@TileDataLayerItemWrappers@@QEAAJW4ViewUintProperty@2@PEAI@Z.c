/*
 * XREFs of ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180152F08
 * Callers:
 *     ?HasPlacesVersionUpdated@TileDataLayerAppResolverReconciler@@AEAA_NXZ @ 0x1801521E0 (-HasPlacesVersionUpdated@TileDataLayerAppResolverReconciler@@AEAA_NXZ.c)
 *     ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1805B36D8 (-RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805BD93C (-CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@.c)
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 *     ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BF1F4 (-PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AE.c)
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805BF4C0 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 *     ?CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805C15E4 (-CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV-$ComPtr@UITileViewInformation@@@WRL@M.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(__int64 a1, unsigned int a2)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<unsigned int>(a1, (&off_180602148)[2 * a2]);
}

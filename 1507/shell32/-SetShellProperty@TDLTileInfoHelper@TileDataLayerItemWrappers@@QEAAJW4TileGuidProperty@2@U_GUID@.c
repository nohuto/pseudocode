/*
 * XREFs of ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@@@Z @ 0x1805DF5FC
 * Callers:
 *     sub_1805AEE94 @ 0x1805AEE94 (sub_1805AEE94.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2044 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 * Callees:
 *     ??$SetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGU_GUID@@@Z @ 0x1805DD0E0 (--$SetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGU_GU.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3)
{
  BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = *a3;
  return TileDataLayerItemWrappers::TDLTileInfoHelper::SetSimpleDataMetaProperty<_GUID>(
           a1,
           (__int64)(&off_1806BBB08)[2 * a2],
           v4);
}

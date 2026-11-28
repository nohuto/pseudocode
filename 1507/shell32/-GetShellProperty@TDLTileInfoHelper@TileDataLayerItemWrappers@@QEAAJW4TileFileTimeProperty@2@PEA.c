/*
 * XREFs of ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@PEAU_FILETIME@@@Z @ 0x18004D238
 * Callers:
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x18004C2B4 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     sub_1805AD2CC @ 0x1805AD2CC (sub_1805AD2CC.c)
 *     sub_1805AEBD4 @ 0x1805AEBD4 (sub_1805AEBD4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
        __int64 a1,
        unsigned int a2,
        void *a3)
{
  return TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<_FILETIME>(
           a1,
           (__int64)(&off_1805FBC38)[2 * a2],
           a3);
}

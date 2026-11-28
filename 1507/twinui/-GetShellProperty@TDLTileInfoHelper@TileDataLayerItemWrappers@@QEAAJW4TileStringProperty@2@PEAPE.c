/*
 * XREFs of ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x180557854
 * Callers:
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 * Callees:
 *     ?GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z @ 0x180557888 (-GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *a1,
        unsigned int a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  int StringMetaProperty; // eax

  v3 = 0;
  *a3 = 0LL;
  StringMetaProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetStringMetaProperty(
                         a1,
                         (&off_1806ACAD8)[2 * a2],
                         a3);
  if ( StringMetaProperty < 0 )
    return (unsigned int)StringMetaProperty;
  return v3;
}

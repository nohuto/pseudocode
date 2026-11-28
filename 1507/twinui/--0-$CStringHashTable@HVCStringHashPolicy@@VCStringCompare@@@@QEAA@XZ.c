/*
 * XREFs of ??0?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x18003167C
 * Callers:
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18005D464 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStringHashTable<int,CStringHashPolicy,CStringCompare>::CStringHashTable<int,CStringHashPolicy,CStringCompare>(
        __int64 a1)
{
  *(_QWORD *)(a1 + 4) = 31LL;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  return a1;
}

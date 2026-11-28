/*
 * XREFs of ?ResetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAXXZ @ 0x18057B350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLauncherTilePropertyCache::ResetAllAppsViewProperties(CLauncherTilePropertyCache *this)
{
  CSimpleHashTable<unsigned int,LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 48);
}

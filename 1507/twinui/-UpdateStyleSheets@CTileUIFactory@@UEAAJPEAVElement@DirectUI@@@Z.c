/*
 * XREFs of ?UpdateStyleSheets@CTileUIFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18034AA00
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupAllCachedTiles@CTileUIFactory@@UEAAXXZ @ 0x18012DD50 (-CleanupAllCachedTiles@CTileUIFactory@@UEAAXXZ.c)
 */

__int64 __fastcall CTileUIFactory::UpdateStyleSheets(CTileUIFactory *this, struct DirectUI::Element *a2)
{
  CTileUIFactory::CleanupAllCachedTiles(this);
  return CDUIResourceManager::UpdateSheets(
           (CDUIResourceManager *)g_DUIresmgrTileUIFactory,
           DEVICE_SCALE_FACTOR_INVALID,
           a2);
}

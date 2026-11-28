/*
 * XREFs of ?RefreshContents@CImmersiveSystemTile@@UEAAJXZ @ 0x180306CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ @ 0x18010E028 (-AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ.c)
 */

__int64 __fastcall CImmersiveSystemTile::RefreshContents(DirectUI::RichText ***this)
{
  CSystemTileElement::AdjustNameBaselineLinespacing(this[2]);
  return CDUIResourceManager::UpdateSheets(
           (CDUIResourceManager *)g_DUIresmgrLauncherUserTile,
           DEVICE_SCALE_FACTOR_INVALID,
           (struct DirectUI::Element *)this[2]);
}

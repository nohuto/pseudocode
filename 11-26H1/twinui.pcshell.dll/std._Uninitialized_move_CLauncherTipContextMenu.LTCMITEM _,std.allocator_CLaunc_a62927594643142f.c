/*
 * XREFs of ??$_Uninitialized_move@PEAULTCMITEM@CLauncherTipContextMenu@@V?$allocator@ULTCMITEM@CLauncherTipContextMenu@@@std@@@std@@YAPEAULTCMITEM@CLauncherTipContextMenu@@QEAU12@0PEAU12@AEAV?$allocator@ULTCMITEM@CLauncherTipContextMenu@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBULTCMITEM@CLauncherTipContextMenu@@@?$vector@ULTCMITEM@CLauncherTipContextMenu@@V?$allocator@ULTCMITEM@CLauncherTipContextMenu@@@std@@@std@@AEAAPEAULTCMITEM@CLauncherTipContextMenu@@QEAU23@AEBU23@@Z
 * Callees:
 *     ??$_Copy_memmove@PEAW4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@PEAW412345@@std@@YAPEAW4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@PEAW412345@00@Z
 */

char *__fastcall std::_Uninitialized_move<CLauncherTipContextMenu::LTCMITEM *>(void *a1, __int64 a2, char *a3)
{
  std::_Copy_memmove<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU *,enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU *>(
    a1,
    a2,
    a3);
  return &a3[12 * ((a2 - (__int64)a1) / 12)];
}

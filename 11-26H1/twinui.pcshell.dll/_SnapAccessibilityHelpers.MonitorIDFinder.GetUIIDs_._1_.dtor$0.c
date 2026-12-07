/*
 * XREFs of _SnapAccessibilityHelpers::MonitorIDFinder::GetUIIDs_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 */

void __fastcall SnapAccessibilityHelpers::MonitorIDFinder::GetUIIDs_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy(*(void ***)(a2 + 56));
  }
}

/*
 * XREFs of _dynamic_initializer_for__BlockError__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Copy_memmove@PEAW4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@PEAW412345@@std@@YAPEAW4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@PEAW412345@00@Z
 *     ?_Buy_nonzero@?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@AEAAX_K@Z
 *     atexit
 */

int dynamic_initializer_for__BlockError__()
{
  __int64 v0; // rbx
  int Src; // [rsp+30h] [rbp+8h] BYREF
  char v3; // [rsp+34h] [rbp+Ch] BYREF

  Src = 0xFFFF;
  std::vector<Windows::UI::Color>::_Buy_nonzero(&BlockError, 1uLL);
  v0 = BlockError;
  std::_Copy_memmove<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU *,enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU *>(
    &Src,
    (__int64)&v3,
    (void *)BlockError);
  qword_18092E4B8 = v0 + 4;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__BlockError__);
}

/*
 * XREFs of ?FlushPendingTileData@CTileController@@UEAAXXZ @ 0x18058C8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileController::FlushPendingTileData(CTileController *this)
{
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 640);
}

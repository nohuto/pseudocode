/*
 * XREFs of ?EnsureElementVisible@COperationStatusTile@@UEAAJXZ @ 0x1803F3AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureTileVisible@OperationTileElement@@QEAA_NXZ @ 0x1803F3B00 (-EnsureTileVisible@OperationTileElement@@QEAA_NXZ.c)
 */

__int64 __fastcall COperationStatusTile::EnsureElementVisible(OperationTileElement **this)
{
  OperationTileElement::EnsureTileVisible(this[16]);
  return 0LL;
}

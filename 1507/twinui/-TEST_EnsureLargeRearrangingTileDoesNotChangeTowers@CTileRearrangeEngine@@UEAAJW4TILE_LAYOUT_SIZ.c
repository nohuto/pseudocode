/*
 * XREFs of ?TEST_EnsureLargeRearrangingTileDoesNotChangeTowers@CTileRearrangeEngine@@UEAAJW4TILE_LAYOUT_SIZE@@_KUCRect@Geometry@@PEAIPEAW4TILE_MOVE_LOCATION@@@Z @ 0x1802F7710
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLargeRearrangingTileDoesNotChangeTowers@CTileRearrangeEngine@@AEAAJW4TILE_LAYOUT_SIZE@@_KUCRect@Geometry@@PEAIPEAW4TILE_MOVE_LOCATION@@@Z @ 0x1802F8804 (-_EnsureLargeRearrangingTileDoesNotChangeTowers@CTileRearrangeEngine@@AEAAJW4TILE_LAYOUT_SIZE@@_.c)
 */

__int64 __fastcall CTileRearrangeEngine::TEST_EnsureLargeRearrangingTileDoesNotChangeTowers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6)
{
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = *a4;
  return CTileRearrangeEngine::_EnsureLargeRearrangingTileDoesNotChangeTowers(a1, a2, a3, &v7, a5, a6);
}

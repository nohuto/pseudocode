/*
 * XREFs of ?TEST_CalculateUnderTileHelper@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N3@Z @ 0x1802F76B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F80B8 (-_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_L.c)
 */

__int64 __fastcall CTileRearrangeEngine::TEST_CalculateUnderTileHelper(
        CTileRearrangeEngine *this,
        struct RearrangeEvent *a2,
        unsigned int a3,
        int a4,
        unsigned int *a5,
        enum TILE_MOVE_LOCATION *a6,
        bool *a7,
        bool *a8)
{
  bool v9; // [rsp+50h] [rbp-18h] BYREF

  v9 = 0;
  return CTileRearrangeEngine::_CalculateUnderTileHelper(this, a2, a3, a4, a5, a6, a7, a8, &v9);
}

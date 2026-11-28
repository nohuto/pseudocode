/*
 * XREFs of ?GetMaximumTowerSize@CPagedFileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180161FE0
 * Callers:
 *     ?GetMaximumTowerSize@CPagedFileLayout@@W7EAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180162010 (-GetMaximumTowerSize@CPagedFileLayout@@W7EAAJPEAUCTileLayoutSize1D@@0@Z.c)
 *     ?GetMaximumTowerSize@CPagedFileLayout@@WBA@EAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180162020 (-GetMaximumTowerSize@CPagedFileLayout@@WBA@EAAJPEAUCTileLayoutSize1D@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetMaximumTowerSize(
        CPagedFileLayout *this,
        struct CTileLayoutSize1D *a2,
        struct CTileLayoutSize1D *a3)
{
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 32);
  *(_DWORD *)a2 = *((_DWORD *)this + 27);
  *((_DWORD *)a3 + 1) = *((_DWORD *)this + 25) - *((_DWORD *)this + 41) - *((_DWORD *)this + 40);
  *(_DWORD *)a3 = *((_DWORD *)this + 26);
  return 0LL;
}

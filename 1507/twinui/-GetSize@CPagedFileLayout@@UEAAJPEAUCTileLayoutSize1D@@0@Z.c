/*
 * XREFs of ?GetSize@CPagedFileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180598AE0
 * Callers:
 *     ?GetSize@CPagedFileLayout@@W7EAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180162050 (-GetSize@CPagedFileLayout@@W7EAAJPEAUCTileLayoutSize1D@@0@Z.c)
 *     ?GetSize@CPagedFileLayout@@WBA@EAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180162060 (-GetSize@CPagedFileLayout@@WBA@EAAJPEAUCTileLayoutSize1D@@0@Z.c)
 *     ?EnumerateItems@CPagedFileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1805982B0 (-EnumerateItems@CPagedFileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetSize(
        CPagedFileLayout *this,
        struct CTileLayoutSize1D *a2,
        struct CTileLayoutSize1D *a3)
{
  if ( a2 )
  {
    *(_DWORD *)a2 = *((_DWORD *)this + 27);
    *((_DWORD *)a2 + 1) = *((_DWORD *)this + 30);
  }
  if ( a3 )
  {
    *(_DWORD *)a3 = *((_DWORD *)this + 26);
    *((_DWORD *)a3 + 1) = *((_DWORD *)this + 25);
  }
  return 0LL;
}

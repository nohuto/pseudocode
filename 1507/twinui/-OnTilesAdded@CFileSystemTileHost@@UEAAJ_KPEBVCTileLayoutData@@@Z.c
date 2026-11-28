/*
 * XREFs of ?OnTilesAdded@CFileSystemTileHost@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802A6410
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferContentsChanged@CFileSystemTileHost@@AEAAXXZ @ 0x1802A7CE8 (-_DeferContentsChanged@CFileSystemTileHost@@AEAAXXZ.c)
 */

__int64 __fastcall CFileSystemTileHost::OnTilesAdded(
        CFileSystemTileHost *this,
        __int64 a2,
        const struct CTileLayoutData *a3)
{
  CFileSystemTileHost::_DeferContentsChanged((CFileSystemTileHost *)((char *)this - 8));
  return 0LL;
}

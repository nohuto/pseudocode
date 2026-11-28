/*
 * XREFs of ?_DeferContentsChanged@CFileSystemTileHost@@AEAAXXZ @ 0x1802A7CE8
 * Callers:
 *     ?OnTileSetRefreshed@CFileSystemTileHost@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802A6250 (-OnTileSetRefreshed@CFileSystemTileHost@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesAdded@CFileSystemTileHost@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802A6410 (-OnTilesAdded@CFileSystemTileHost@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFileSystemTileHost::_DeferContentsChanged(CFileSystemTileHost *this)
{
  if ( !*((_BYTE *)this + 304) )
  {
    *((_BYTE *)this + 304) = 1;
    PostMessageW(*((HWND *)this + 21), 0x464u, 0LL, 0LL);
  }
}

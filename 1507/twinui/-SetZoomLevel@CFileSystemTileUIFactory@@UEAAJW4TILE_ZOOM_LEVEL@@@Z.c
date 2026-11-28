/*
 * XREFs of ?SetZoomLevel@CFileSystemTileUIFactory@@UEAAJW4TILE_ZOOM_LEVEL@@@Z @ 0x180155650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemTileUIFactory::SetZoomLevel(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 36) = a2;
  return 0LL;
}

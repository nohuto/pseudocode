/*
 * XREFs of ?Destroy@CFileSystemTileHost@@UEAAJXZ @ 0x1802A57F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CleanupMvcComponents@CFileSystemTileHost@@AEAAXXZ @ 0x1802A7080 (-_CleanupMvcComponents@CFileSystemTileHost@@AEAAXXZ.c)
 */

__int64 __fastcall CFileSystemTileHost::Destroy(CFileSystemTileHost *this)
{
  CFileSystemTileHost::_CleanupMvcComponents((CFileSystemTileHost *)((char *)this - 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  return 0LL;
}

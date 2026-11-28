/*
 * XREFs of ??_GCFileSystemTileRenderingData@@UEAAPEAXI@Z @ 0x1803396F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TILE_RENDERING_DATA@@QEAA@XZ @ 0x18032BFA4 (--1TILE_RENDERING_DATA@@QEAA@XZ.c)
 */

CFileSystemTileRenderingData *__fastcall CFileSystemTileRenderingData::`scalar deleting destructor'(
        CFileSystemTileRenderingData *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 28);
  TILE_RENDERING_DATA::~TILE_RENDERING_DATA((CFileSystemTileRenderingData *)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

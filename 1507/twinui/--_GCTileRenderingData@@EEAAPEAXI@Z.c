/*
 * XREFs of ??_GCTileRenderingData@@EEAAPEAXI@Z @ 0x180335BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1TILE_RENDERING_DATA@@QEAA@XZ @ 0x18032BFA4 (--1TILE_RENDERING_DATA@@QEAA@XZ.c)
 */

CTileRenderingData *__fastcall CTileRenderingData::`scalar deleting destructor'(CTileRenderingData *this, char a2)
{
  *(_QWORD *)this = &CTileRenderingData::`vftable';
  TILE_RENDERING_DATA::~TILE_RENDERING_DATA((CTileRenderingData *)((char *)this + 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

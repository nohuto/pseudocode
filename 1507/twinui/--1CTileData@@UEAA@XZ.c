/*
 * XREFs of ??1CTileData@@UEAA@XZ @ 0x1802BC4F4
 * Callers:
 *     ??_GCTileData@@UEAAPEAXI@Z @ 0x1802BC530 (--_GCTileData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTileData::~CTileData(CTileData *this)
{
  *(_QWORD *)this = &CTileData::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 3) = -1073741823;
}

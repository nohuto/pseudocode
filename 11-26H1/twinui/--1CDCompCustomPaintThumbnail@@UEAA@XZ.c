/*
 * XREFs of ??1CDCompCustomPaintThumbnail@@UEAA@XZ @ 0x1801BE764
 * Callers:
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1801BEA90 (--_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CDCompCustomPaintThumbnail::~CDCompCustomPaintThumbnail(CDCompCustomPaintThumbnail *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 74);
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
}

/*
 * XREFs of ??1CTypedDataThumbnailHandler@@UEAA@XZ @ 0x180391524
 * Callers:
 *     ??_ECTypedDataThumbnailHandler@@UEAAPEAXI@Z @ 0x180391580 (--_ECTypedDataThumbnailHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTypedDataThumbnailHandler::~CTypedDataThumbnailHandler(CTypedDataThumbnailHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}

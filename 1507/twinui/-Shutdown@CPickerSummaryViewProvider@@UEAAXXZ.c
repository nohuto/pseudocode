/*
 * XREFs of ?Shutdown@CPickerSummaryViewProvider@@UEAAXXZ @ 0x1802C9D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1801232C8 (-InternalRelease@-$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CPickerSummaryViewProvider::Shutdown(CPickerSummaryViewProvider *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<ITileModel>::InternalRelease((CTileModel **)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
}

/*
 * XREFs of ?_EnsureQueryParser@CFileSystemTileUIFactory@@AEAAJXZ @ 0x18034B788
 * Callers:
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

HRESULT __fastcall CFileSystemTileUIFactory::_EnsureQueryParser(CFileSystemTileUIFactory *this)
{
  HRESULT result; // eax
  LPVOID *ppv; // rbx

  result = 0;
  ppv = (LPVOID *)((char *)this + 64);
  if ( !*((_QWORD *)this + 8) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
    return CoCreateInstance(&CLSID_StructuredQueryHelper, 0LL, 1u, &GUID_db73aa13_3375_4c76_884a_a6116590c15b, ppv);
  }
  return result;
}

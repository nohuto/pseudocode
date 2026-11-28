/*
 * XREFs of _lambda_63cb72c57790635ad1abe013bf6503f8_::__lambda_63cb72c57790635ad1abe013bf6503f8_ @ 0x18005D5A0
 * Callers:
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x18005D2C8 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 *     ??_G?$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18005D4D0 (--_G-$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_63cb72c57790635ad1abe013bf6503f8_::__lambda_63cb72c57790635ad1abe013bf6503f8_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 16);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 8);
}

/*
 * XREFs of ??_GPLACEHOLDER_TILE@@QEAAPEAXI@Z @ 0x1802B3EC8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_89cbc13b5375f1726d540229fd031fa9_@@@?$CSimpleHashTable@IPEAUPLACEHOLDER_TILE@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_89cbc13b5375f1726d540229fd031fa9_@@AEBIAEAPEAUPLACEHOLDER_TILE@@@Z @ 0x1802B3AF8 (--$s_EnumAdaptor@V_lambda_89cbc13b5375f1726d540229fd031fa9_@@@-$CSimpleHashTable@IPEAUPLACEHOLDE.c)
 *     ?ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z @ 0x1802B3FDC (-ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z.c)
 *     ?SetPlaceholder@CPlaceholderTiles@@QEAAJIPEAUIShellItem@@PEBGAEBVCTileLayoutData@@@Z @ 0x1802B5FE4 (-SetPlaceholder@CPlaceholderTiles@@QEAAJIPEAUIShellItem@@PEBGAEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

PLACEHOLDER_TILE *__fastcall PLACEHOLDER_TILE::`scalar deleting destructor'(PLACEHOLDER_TILE *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  operator delete(this);
  return this;
}

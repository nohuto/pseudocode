/*
 * XREFs of ??$GetAsStringWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEBGPEAPEAG@Z @ 0x180331048
 * Callers:
 *     ?GetPackageFamilyNameDangerous@CTileItem@@UEAAPEBGXZ @ 0x180331EF0 (-GetPackageFamilyNameDangerous@CTileItem@@UEAAPEBGXZ.c)
 *     ?_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332E24 (-_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_InitializeZoomTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803334F0 (-_InitializeZoomTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803339A0 (-_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?s_ComparePropertyStoreStringValues@CTileItem@@CA_NAEBVCPropertyStoreHelper@@0AEBU_tagpropertykey@@@Z @ 0x180333D70 (-s_ComparePropertyStoreStringValues@CTileItem@@CA_NAEBVCPropertyStoreHelper@@0AEBU_tagpropertyke.c)
 * Callees:
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

HRESULT __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsStringWithDefault<_tagpropertykey>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        PWSTR *a4)
{
  __int128 v4; // xmm0
  HRESULT result; // eax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  v4 = *(_OWORD *)a2;
  v8 = *(_DWORD *)(a2 + 16);
  v7 = v4;
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a1, &v7, a4);
  if ( result == -2147023728 )
    return SHStrDupW(&pszStr1, a4);
  return result;
}

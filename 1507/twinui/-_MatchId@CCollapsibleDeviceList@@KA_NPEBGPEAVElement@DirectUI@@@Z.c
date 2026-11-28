/*
 * XREFs of ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1805A8A3C
 * Callers:
 *     ??$_ForEachTile@V_lambda_3e493383b928e20902f6438362a421c0_@@@CCollapsibleDeviceList@@IEAAX$$QEBV_lambda_3e493383b928e20902f6438362a421c0_@@@Z @ 0x1805A78A0 (--$_ForEachTile@V_lambda_3e493383b928e20902f6438362a421c0_@@@CCollapsibleDeviceList@@IEAAX$$QEBV.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1805A81F0 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1805A87C8 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x1805A8754 (-_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z.c)
 */

bool __fastcall CCollapsibleDeviceList::_MatchId(LPCWCH lpString1, struct DirectUI::Element *a2)
{
  bool v2; // di
  LPCWCH lpString2; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v2 = 0;
  lpString2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)CCollapsibleDeviceList::_GetDeviceTileID(a2, (unsigned __int16 **)&lpString2) >= 0 && lpString1 && lpString2 )
    v2 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return v2;
}

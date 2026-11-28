/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_281cd6b855eece588ac9501e3367aed7_@@@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_281cd6b855eece588ac9501e3367aed7_@@AEBIAEAV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@@Z @ 0x1802E5154
 * Callers:
 *     ?Paint@CGridGroupFakeTileHost@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1802E7A10 (-Paint@CGridGroupFakeTileHost@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_281cd6b855eece588ac9501e3367aed7_::operator() @ 0x1802E5B80 (_lambda_281cd6b855eece588ac9501e3367aed7_--operator().c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_281cd6b855eece588ac9501e3367aed7_>(
        __int64 a1,
        unsigned int *a2,
        __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
  return (unsigned __int8)lambda_281cd6b855eece588ac9501e3367aed7_::operator()(a1, *a2, &v6);
}

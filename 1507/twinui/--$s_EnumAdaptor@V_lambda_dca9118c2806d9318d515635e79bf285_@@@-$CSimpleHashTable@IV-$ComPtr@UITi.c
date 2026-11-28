/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_dca9118c2806d9318d515635e79bf285_@@@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_dca9118c2806d9318d515635e79bf285_@@AEBIAEAV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@@Z @ 0x1802EA93C
 * Callers:
 *     ?Paint@CGridTower@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1802EB2A0 (-Paint@CGridTower@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_dca9118c2806d9318d515635e79bf285_::operator() @ 0x1802EAA2C (_lambda_dca9118c2806d9318d515635e79bf285_--operator().c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_dca9118c2806d9318d515635e79bf285_>(
        __int64 a1,
        unsigned int *a2,
        __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
  return (unsigned __int8)lambda_dca9118c2806d9318d515635e79bf285_::operator()(a1, *a2, &v6);
}

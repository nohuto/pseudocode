/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ec9bae593dce7fc59b9c11be1ceed213_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec9bae593dce7fc59b9c11be1ceed213_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5448
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_389203ccd8a77a50a1ad1bd1aef315fe_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_389203ccd8a77a50a1ad1bd1aef315fe_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC344 (--$s_EnumAdaptor@V_lambda_389203ccd8a77a50a1ad1bd1aef315fe_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ?GetClippingRect@CGridTower@@QEAAXPEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x180149108 (-GetClippingRect@CGridTower@@QEAAXPEAV-$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@Dire.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ec9bae593dce7fc59b9c11be1ceed213_>(
        _DWORD ***a1,
        __int64 a2,
        CGridTower **a3)
{
  CGridTower::GetClippingRect(*a3, **a1);
  return 1LL;
}

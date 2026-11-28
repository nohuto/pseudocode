/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_214c05f09a2f341b8acdd54d8af55fcb_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_214c05f09a2f341b8acdd54d8af55fcb_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E512C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_b7422a94eccd2c1da594b336fa230d72_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b7422a94eccd2c1da594b336fa230d72_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC730 (--$s_EnumAdaptor@V_lambda_b7422a94eccd2c1da594b336fa230d72_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ?NotifyScalingAnimationStatusChanged@CGridTower@@QEAAX_N@Z @ 0x1802EB030 (-NotifyScalingAnimationStatusChanged@CGridTower@@QEAAX_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_214c05f09a2f341b8acdd54d8af55fcb_>(
        bool ****a1,
        __int64 a2,
        CGridTower **a3)
{
  CGridTower::NotifyScalingAnimationStatusChanged(*a3, ****a1);
  return 1LL;
}

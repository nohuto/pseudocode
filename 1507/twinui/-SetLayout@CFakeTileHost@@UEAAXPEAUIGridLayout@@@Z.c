/*
 * XREFs of ?SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z @ 0x180148A90
 * Callers:
 *     ?_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z @ 0x1802D4A6C (-_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_82ceff8d5825820b2b111186766d7f2b_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_82ceff8d5825820b2b111186766d7f2b_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E52F0 (--$s_EnumAdaptor@V_lambda_82ceff8d5825820b2b111186766d7f2b_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 *     ?_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E8EB8 (-_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z @ 0x1801201D8 (--4-$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z.c)
 */

void __fastcall CFakeTileHost::SetLayout(CFakeTileHost *this, struct IGridLayout *a2)
{
  Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=((__int64 *)this + 1, (__int64)a2);
  Microsoft::WRL::ComPtr<IGridLayout>::As<IScaledLayout>((char *)this + 8, (char *)this + 16);
}

/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_82ceff8d5825820b2b111186766d7f2b_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_82ceff8d5825820b2b111186766d7f2b_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E52F0
 * Callers:
 *     ?SetLayout@CGridGroup@@UEAAXPEAUIGridLayout@@@Z @ 0x180148FC0 (-SetLayout@CGridGroup@@UEAAXPEAUIGridLayout@@@Z.c)
 * Callees:
 *     ?SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z @ 0x180148A90 (-SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_82ceff8d5825820b2b111186766d7f2b_>(
        struct IGridLayout ***a1,
        __int64 a2,
        __int64 a3)
{
  CFakeTileHost::SetLayout((CFakeTileHost *)(*(_QWORD *)a3 + 192LL), **a1);
  return 1LL;
}

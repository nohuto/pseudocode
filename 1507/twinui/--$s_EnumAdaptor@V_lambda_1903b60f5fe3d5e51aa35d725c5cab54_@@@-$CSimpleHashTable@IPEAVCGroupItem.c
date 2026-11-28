/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_1903b60f5fe3d5e51aa35d725c5cab54_@@@?$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1903b60f5fe3d5e51aa35d725c5cab54_@@AEBIAEAPEAVCGroupItem@GridGrouping@@@Z @ 0x1802B9670
 * Callers:
 *     ?_Reset@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x18012428C (-_Reset@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 * Callees:
 *     ?Delete@CGroupItem@GridGrouping@@QEAAXXZ @ 0x1802BD768 (-Delete@CGroupItem@GridGrouping@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,GridGrouping::CGroupItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1903b60f5fe3d5e51aa35d725c5cab54_>(
        __int64 a1,
        __int64 a2,
        GridGrouping::CGroupItem **a3)
{
  GridGrouping::CGroupItem::Delete(*a3);
  return 1LL;
}

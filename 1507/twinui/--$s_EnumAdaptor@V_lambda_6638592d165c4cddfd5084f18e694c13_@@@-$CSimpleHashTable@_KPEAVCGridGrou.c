/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_6638592d165c4cddfd5084f18e694c13_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6638592d165c4cddfd5084f18e694c13_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802DDFD0
 * Callers:
 *     ?SortContent@CGridContent@@QEAAXXZ @ 0x1802DE5B8 (-SortContent@CGridContent@@QEAAXXZ.c)
 * Callees:
 *     ?SortTiles@CGridGroup@@QEAAXXZ @ 0x180149080 (-SortTiles@CGridGroup@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6638592d165c4cddfd5084f18e694c13_>(
        __int64 a1,
        __int64 a2,
        CGridGroup **a3)
{
  CGridGroup::SortTiles(*a3);
  return 1LL;
}

/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC130
 * Callers:
 *     ?SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z @ 0x180119DE0 (-SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z.c)
 * Callees:
 *     ?SetLayout@CGridGroup@@UEAAXPEAUIGridLayout@@@Z @ 0x180148FC0 (-SetLayout@CGridGroup@@UEAAXPEAUIGridLayout@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5fb1f80d2d4e473c3999114e4e60bcbb_>(
        struct IGridLayout ***a1,
        __int64 a2,
        __int64 a3)
{
  CGridGroup::SetLayout((CGridGroup *)(*(_QWORD *)a3 + 200LL), **a1);
  return 1LL;
}

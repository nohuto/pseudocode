/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_47c1be047ca8fdd13c690c2a4848148c_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_47c1be047ca8fdd13c690c2a4848148c_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC464
 * Callers:
 *     ?_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z @ 0x1802DA2D8 (-_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?TryLightDismiss@CGridGroup@@QEAAXPEA_NPEAVElement@DirectUI@@@Z @ 0x1802E830C (-TryLightDismiss@CGridGroup@@QEAAXPEA_NPEAVElement@DirectUI@@@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_47c1be047ca8fdd13c690c2a4848148c_>(
        __int64 a1,
        __int64 a2,
        CGridGroup **a3)
{
  CGridGroup::TryLightDismiss(*a3, *(bool **)a1, **(struct DirectUI::Element ***)(a1 + 8));
  return **(_BYTE **)a1 == 0;
}

/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_c2e01af5789d6c12648e529e078e3362_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_c2e01af5789d6c12648e529e078e3362_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC7EC
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_65840f7a6ca4af09bd88d49ef021d8b6_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_65840f7a6ca4af09bd88d49ef021d8b6_@@@Z @ 0x180130724 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_65840f7a6ca4af09bd88d49ef021d8b6_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?OnManipulationStarted@CGridGroup@@QEAAXXZ @ 0x180148F18 (-OnManipulationStarted@CGridGroup@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_c2e01af5789d6c12648e529e078e3362_>(
        __int64 a1,
        __int64 a2,
        CGridGroup **a3)
{
  CGridGroup::OnManipulationStarted(*a3);
  return 1LL;
}

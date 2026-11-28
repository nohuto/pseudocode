/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_675dc3273ba26e1693a2dccb1a0df100_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_675dc3273ba26e1693a2dccb1a0df100_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC52C
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_d5f0ca5d452c622f74b9a48fc4f89a6b_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_d5f0ca5d452c622f74b9a48fc4f89a6b_@@@Z @ 0x180130774 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_d5f0ca5d452c622f74b9a48fc4f89a6b_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?OnManipulationCompleted@CGridGroup@@QEAAXXZ @ 0x180148E5C (-OnManipulationCompleted@CGridGroup@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_675dc3273ba26e1693a2dccb1a0df100_>(
        __int64 a1,
        __int64 a2,
        CGridGroup **a3)
{
  CGridGroup::OnManipulationCompleted(*a3);
  return 1LL;
}

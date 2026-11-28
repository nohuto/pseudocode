/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_a0a969862485e1c90935533cbdd50f74_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a0a969862485e1c90935533cbdd50f74_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802F6498
 * Callers:
 *     ??$Enumerate@PEAVCGridGroup@@_NV_lambda_5ff15f195531ddbdd0f4f370019895a3_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_5ff15f195531ddbdd0f4f370019895a3_@@@Z @ 0x1802F62D8 (--$Enumerate@PEAVCGridGroup@@_NV_lambda_5ff15f195531ddbdd0f4f370019895a3_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?OnChildRearranged@CGridGroup@@QEAAXXZ @ 0x1802E7224 (-OnChildRearranged@CGridGroup@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable<CGridGroup *,bool,CDefaultHashPolicy<CGridGroup *>,CDefaultKeyCompare<CGridGroup *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a0a969862485e1c90935533cbdd50f74_>(
        __int64 a1,
        CGridGroup **a2)
{
  CGridGroup::OnChildRearranged(*a2);
  return 1LL;
}

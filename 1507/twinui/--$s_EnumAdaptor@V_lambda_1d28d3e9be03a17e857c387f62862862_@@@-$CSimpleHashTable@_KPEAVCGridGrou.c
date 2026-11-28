/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_1d28d3e9be03a17e857c387f62862862_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1d28d3e9be03a17e857c387f62862862_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC298
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_40d9f50482590a744eb1f10ea3152138_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_40d9f50482590a744eb1f10ea3152138_@@@Z @ 0x1802CB2C4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_40d9f50482590a744eb1f10ea3152138_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z @ 0x1802E6500 (-EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1d28d3e9be03a17e857c387f62862862_>(
        __int64 a1,
        __int64 a2,
        CGridGroup **a3)
{
  CGridGroup::EnableRearrangeBehavior(*a3, *(_BYTE *)(***(_QWORD ***)a1 + 1343LL));
  return 1LL;
}

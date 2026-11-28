/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ecb93961a036ef010e91abac00550052_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ecb93961a036ef010e91abac00550052_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802DDFEC
 * Callers:
 *     ??$Enumerate@PEAVCGridGroup@@_NV_lambda_062d99daedad4a2a6b3c23760e110c56_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_062d99daedad4a2a6b3c23760e110c56_@@@Z @ 0x1802DDF48 (--$Enumerate@PEAVCGridGroup@@_NV_lambda_062d99daedad4a2a6b3c23760e110c56_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     _lambda_a54d702c4389298961c7f564817bbea9_::operator() @ 0x1802DE014 (_lambda_a54d702c4389298961c7f564817bbea9_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<CGridGroup *,bool,CDefaultHashPolicy<CGridGroup *>,CDefaultKeyCompare<CGridGroup *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ecb93961a036ef010e91abac00550052_>(
        _QWORD **a1,
        _QWORD *a2)
{
  return (unsigned __int8)lambda_a54d702c4389298961c7f564817bbea9_::operator()(**a1, *a2) != 0;
}

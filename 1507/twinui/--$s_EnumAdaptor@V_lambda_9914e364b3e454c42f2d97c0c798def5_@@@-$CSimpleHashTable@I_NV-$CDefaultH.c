/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9914e364b3e454c42f2d97c0c798def5_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9914e364b3e454c42f2d97c0c798def5_@@AEBIAEA_N@Z @ 0x1802CC6D8
 * Callers:
 *     ??$Enumerate@I_NV_lambda_64abe7059de2eb203ffd58d58167ddcd_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_64abe7059de2eb203ffd58d58167ddcd_@@@Z @ 0x1802CAF94 (--$Enumerate@I_NV_lambda_64abe7059de2eb203ffd58d58167ddcd_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     _lambda_428bd9679cb97da415afbe1168ec657e_::operator() @ 0x1802CCF2C (_lambda_428bd9679cb97da415afbe1168ec657e_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9914e364b3e454c42f2d97c0c798def5_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_428bd9679cb97da415afbe1168ec657e_::operator()(**a1, *a2) != 0;
}

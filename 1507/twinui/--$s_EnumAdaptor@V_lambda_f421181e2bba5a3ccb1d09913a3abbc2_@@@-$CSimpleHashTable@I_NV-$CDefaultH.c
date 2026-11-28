/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_f421181e2bba5a3ccb1d09913a3abbc2_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f421181e2bba5a3ccb1d09913a3abbc2_@@AEBIAEA_N@Z @ 0x1802B3B1C
 * Callers:
 *     ??$Enumerate@I_NV_lambda_98e39ae1cfe15eb1427697abf5e092f5_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_98e39ae1cfe15eb1427697abf5e092f5_@@@Z @ 0x1802B37D0 (--$Enumerate@I_NV_lambda_98e39ae1cfe15eb1427697abf5e092f5_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     _lambda_9101ec716ce808c85c453694bc8ea655_::operator() @ 0x1802B3C9C (_lambda_9101ec716ce808c85c453694bc8ea655_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f421181e2bba5a3ccb1d09913a3abbc2_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_9101ec716ce808c85c453694bc8ea655_::operator()(**a1, *a2) != 0;
}

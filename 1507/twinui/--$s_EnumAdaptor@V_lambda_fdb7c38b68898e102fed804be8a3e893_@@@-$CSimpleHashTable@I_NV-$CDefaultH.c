/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_fdb7c38b68898e102fed804be8a3e893_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_fdb7c38b68898e102fed804be8a3e893_@@AEBIAEA_N@Z @ 0x1805931B8
 * Callers:
 *     ??$Enumerate@I_NV_lambda_050bcef7d4ad1e93fbc8bd02a69803f3_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_050bcef7d4ad1e93fbc8bd02a69803f3_@@@Z @ 0x180592D78 (--$Enumerate@I_NV_lambda_050bcef7d4ad1e93fbc8bd02a69803f3_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     _lambda_b557cc959e9c0ef85098a44330dc3a90_::operator() @ 0x180593544 (_lambda_b557cc959e9c0ef85098a44330dc3a90_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_fdb7c38b68898e102fed804be8a3e893_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_b557cc959e9c0ef85098a44330dc3a90_::operator()(**a1, *a2) != 0;
}

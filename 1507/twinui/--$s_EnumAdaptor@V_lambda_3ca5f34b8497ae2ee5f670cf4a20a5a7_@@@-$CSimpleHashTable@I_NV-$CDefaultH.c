/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_3ca5f34b8497ae2ee5f670cf4a20a5a7_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3ca5f34b8497ae2ee5f670cf4a20a5a7_@@AEBIAEA_N@Z @ 0x18059315C
 * Callers:
 *     ??$Enumerate@I_NV_lambda_fdfdeedd972faf134ca14ed10d0679d5_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fdfdeedd972faf134ca14ed10d0679d5_@@@Z @ 0x180592E00 (--$Enumerate@I_NV_lambda_fdfdeedd972faf134ca14ed10d0679d5_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     _lambda_b5854f9cf7ba93ccdedc52f72c55d4ba_::operator() @ 0x18059362C (_lambda_b5854f9cf7ba93ccdedc52f72c55d4ba_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3ca5f34b8497ae2ee5f670cf4a20a5a7_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_b5854f9cf7ba93ccdedc52f72c55d4ba_::operator()(**a1, *a2) != 0;
}

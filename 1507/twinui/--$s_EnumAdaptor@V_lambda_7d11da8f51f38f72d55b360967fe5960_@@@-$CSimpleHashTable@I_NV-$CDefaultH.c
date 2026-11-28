/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_7d11da8f51f38f72d55b360967fe5960_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7d11da8f51f38f72d55b360967fe5960_@@AEBIAEA_N@Z @ 0x1802C8444
 * Callers:
 *     ??$Enumerate@I_NV_lambda_fe1384e41cf0d06c0c3eda7acfe8e927_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fe1384e41cf0d06c0c3eda7acfe8e927_@@@Z @ 0x1802C83A0 (--$Enumerate@I_NV_lambda_fe1384e41cf0d06c0c3eda7acfe8e927_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     _lambda_0c32c2f9697a74c291d95e8547514db9_::operator() @ 0x1802C8558 (_lambda_0c32c2f9697a74c291d95e8547514db9_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7d11da8f51f38f72d55b360967fe5960_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_0c32c2f9697a74c291d95e8547514db9_::operator()(**a1, *a2) != 0;
}

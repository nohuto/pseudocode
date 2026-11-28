/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_b50b6d954b69e5f30b11fd7191570f88_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b50b6d954b69e5f30b11fd7191570f88_@@AEBIAEA_N@Z @ 0x18058AABC
 * Callers:
 *     ??$Enumerate@I_NV_lambda_fd883bbd62e0f66ef54e29a6143a56cd_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fd883bbd62e0f66ef54e29a6143a56cd_@@@Z @ 0x18058A71C (--$Enumerate@I_NV_lambda_fd883bbd62e0f66ef54e29a6143a56cd_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     _lambda_2f2ea48dfbedf31143bb240ae0a0d71a_::operator() @ 0x18058AD4C (_lambda_2f2ea48dfbedf31143bb240ae0a0d71a_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b50b6d954b69e5f30b11fd7191570f88_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_2f2ea48dfbedf31143bb240ae0a0d71a_::operator()(**a1, *a2) != 0;
}

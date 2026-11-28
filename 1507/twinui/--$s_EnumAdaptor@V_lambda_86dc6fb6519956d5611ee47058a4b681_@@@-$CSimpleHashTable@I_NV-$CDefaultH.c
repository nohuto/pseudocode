/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_86dc6fb6519956d5611ee47058a4b681_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_86dc6fb6519956d5611ee47058a4b681_@@AEBIAEA_N@Z @ 0x1802B3AD0
 * Callers:
 *     ??$Enumerate@I_NV_lambda_130ed8446f6e025c6590005d9a8e6d77_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_130ed8446f6e025c6590005d9a8e6d77_@@@Z @ 0x1802B36C0 (--$Enumerate@I_NV_lambda_130ed8446f6e025c6590005d9a8e6d77_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     _lambda_7de920f68864d2575a21823f9fa79c3f_::operator() @ 0x1802B3B44 (_lambda_7de920f68864d2575a21823f9fa79c3f_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_86dc6fb6519956d5611ee47058a4b681_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_7de920f68864d2575a21823f9fa79c3f_::operator()(**a1, *a2) != 0;
}

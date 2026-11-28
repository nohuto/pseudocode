/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_948b32b9ec8295e07cd3a413956a3b92_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_948b32b9ec8295e07cd3a413956a3b92_@@AEBIAEA_N@Z @ 0x1802ED26C
 * Callers:
 *     ??$Enumerate@I_NV_lambda_49ce05cf1ef6c9b50a07e2acd7e4f36f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_49ce05cf1ef6c9b50a07e2acd7e4f36f_@@@Z @ 0x1802ED190 (--$Enumerate@I_NV_lambda_49ce05cf1ef6c9b50a07e2acd7e4f36f_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     _lambda_5ed669df98006cacc8385d01e29e5bee_::operator() @ 0x1802ED4E8 (_lambda_5ed669df98006cacc8385d01e29e5bee_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_948b32b9ec8295e07cd3a413956a3b92_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_5ed669df98006cacc8385d01e29e5bee_::operator()(**a1, *a2) != 0;
}

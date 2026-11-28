/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_d2341e0ffa28cc3546032130c124a246_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d2341e0ffa28cc3546032130c124a246_@@AEBIAEA_N@Z @ 0x18058AB94
 * Callers:
 *     ??$Enumerate@I_NV_lambda_a00f6b2fef784c9cc8bc52f8cb204b4a_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_a00f6b2fef784c9cc8bc52f8cb204b4a_@@@Z @ 0x18058A4FC (--$Enumerate@I_NV_lambda_a00f6b2fef784c9cc8bc52f8cb204b4a_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     _lambda_bf31021b49b3d8b2a49fa29b9aaca043_::operator() @ 0x18058B550 (_lambda_bf31021b49b3d8b2a49fa29b9aaca043_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_d2341e0ffa28cc3546032130c124a246_>(
        __int64 **a1,
        unsigned int *a2)
{
  __int64 v3; // rbx
  int v4; // eax

  v3 = **a1;
  v4 = CSet<unsigned int>::Contains(*(__int64 **)v3, (__int64)a2);
  return (unsigned __int8)lambda_bf31021b49b3d8b2a49fa29b9aaca043_::operator()(*(_QWORD *)(v3 + 8), *a2, v4 < 0) != 0;
}

/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_f0a57513c80103bafb19c8888fde87b3_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f0a57513c80103bafb19c8888fde87b3_@@AEBIAEA_N@Z @ 0x18058AC3C
 * Callers:
 *     ??$Enumerate@I_NV_lambda_9a74cba8fc3ca562ff583a9b6ffddbe4_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_9a74cba8fc3ca562ff583a9b6ffddbe4_@@@Z @ 0x18058A474 (--$Enumerate@I_NV_lambda_9a74cba8fc3ca562ff583a9b6ffddbe4_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     _lambda_2b51cabaa078bd04b92ce7b8b8bf32ca_::operator() @ 0x18058AD10 (_lambda_2b51cabaa078bd04b92ce7b8b8bf32ca_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f0a57513c80103bafb19c8888fde87b3_>(
        __int64 **a1,
        unsigned int *a2)
{
  __int64 v3; // rbx
  int v4; // eax

  v3 = **a1;
  v4 = CSet<unsigned int>::Contains(*(__int64 **)v3, (__int64)a2);
  return (unsigned __int8)lambda_2b51cabaa078bd04b92ce7b8b8bf32ca_::operator()(*(_QWORD *)(v3 + 8), *a2, v4 < 0) != 0;
}

/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ccf4364dd0eb08b8a54047a48615773f_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ccf4364dd0eb08b8a54047a48615773f_@@AEBIAEA_N@Z @ 0x18058AB3C
 * Callers:
 *     ??$Enumerate@I_NV_lambda_d9685ada954310bc1fa2271746fb65d9_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_d9685ada954310bc1fa2271746fb65d9_@@@Z @ 0x18058A694 (--$Enumerate@I_NV_lambda_d9685ada954310bc1fa2271746fb65d9_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     _lambda_31dfb156053007edd48c2d02571de430_::operator() @ 0x18058AF58 (_lambda_31dfb156053007edd48c2d02571de430_--operator().c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ccf4364dd0eb08b8a54047a48615773f_>(
        __int64 **a1,
        unsigned int *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx

  v3 = **a1;
  v4 = 0;
  if ( (int)CSet<unsigned int>::Contains(*(__int64 **)v3, (__int64)a2) >= 0
    || (unsigned __int8)lambda_31dfb156053007edd48c2d02571de430_::operator()(*(_QWORD *)(v3 + 8), *a2, 2LL) )
  {
    return 1;
  }
  return v4;
}

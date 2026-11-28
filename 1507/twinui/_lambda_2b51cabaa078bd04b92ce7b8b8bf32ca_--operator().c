/*
 * XREFs of _lambda_2b51cabaa078bd04b92ce7b8b8bf32ca_::operator() @ 0x18058AD10
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_f0a57513c80103bafb19c8888fde87b3_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f0a57513c80103bafb19c8888fde87b3_@@AEBIAEA_N@Z @ 0x18058AC3C (--$s_EnumAdaptor@V_lambda_f0a57513c80103bafb19c8888fde87b3_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBI0PEAI@Z @ 0x1802B2EBC (-_AddUpdateItem@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefault.c)
 */

char __fastcall lambda_2b51cabaa078bd04b92ce7b8b8bf32ca_::operator()(void ****a1, int a2, int a3)
{
  void ***v3; // rcx
  int v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  if ( !a3 )
  {
    v3 = *a1;
    v6 = 3;
    CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      *v3,
      1,
      &v5,
      &v6);
  }
  return 1;
}

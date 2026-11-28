/*
 * XREFs of _lambda_31dfb156053007edd48c2d02571de430_::operator() @ 0x18058AF58
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ccf4364dd0eb08b8a54047a48615773f_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ccf4364dd0eb08b8a54047a48615773f_@@AEBIAEA_N@Z @ 0x18058AB3C (--$s_EnumAdaptor@V_lambda_ccf4364dd0eb08b8a54047a48615773f_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 *     ??$s_EnumAdaptor@V_lambda_e3baba731d9e6c79cb04079f6c5499ef_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e3baba731d9e6c79cb04079f6c5499ef_@@AEBIAEA_N@Z @ 0x18058ABE8 (--$s_EnumAdaptor@V_lambda_e3baba731d9e6c79cb04079f6c5499ef_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall lambda_31dfb156053007edd48c2d02571de430_::operator()(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r8

  v3 = (unsigned int)(a3 - 1);
  if ( (_DWORD)v3 )
  {
    if ( (_DWORD)v3 == 1 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 80LL) + 840LL))(
        *(_QWORD *)(*(_QWORD *)a1 + 80LL),
        a2,
        v3);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 80LL) + 840LL))(
      *(_QWORD *)(*(_QWORD *)a1 + 80LL),
      a2,
      0LL);
  }
  return 1;
}

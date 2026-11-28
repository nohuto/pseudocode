/*
 * XREFs of _lambda_6dab855677fb34fe7e431c81a62e4b83_::operator() @ 0x1801491B4
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_6dab855677fb34fe7e431c81a62e4b83_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6dab855677fb34fe7e431c81a62e4b83_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802F4674 (--$s_EnumAdaptor@V_lambda_6dab855677fb34fe7e431c81a62e4b83_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@_K@@QEAAJAEB_K@Z @ 0x1802F48CC (-Add@-$CSet@_K@@QEAAJAEB_K@Z.c)
 */

__int64 __fastcall lambda_6dab855677fb34fe7e431c81a62e4b83_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 40LL) + 216LL))(
    *(_QWORD *)(*(_QWORD *)a1 + 40LL),
    a2,
    0LL,
    0LL,
    *(_QWORD *)(a1 + 8));
  if ( a3 != **(_QWORD **)(a1 + 16) && **(_DWORD **)(a1 + 8) > *(_DWORD *)(*(_QWORD *)a1 + 72LL) )
    CSet<unsigned __int64>::Add(*(_QWORD *)a1 + 32LL, &v6);
  return 1LL;
}

/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_8e366753c799358dfd8cb3c4dfa5a3d7_@@@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8e366753c799358dfd8cb3c4dfa5a3d7_@@AEBIAEAPEAG@Z @ 0x180326698
 * Callers:
 *     ?RemoveAll@?$CStringIDMap@I@@QEAAXXZ @ 0x180327BDC (-RemoveAll@-$CStringIDMap@I@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_8e366753c799358dfd8cb3c4dfa5a3d7_>(
        __int64 a1,
        __int64 a2,
        LPVOID *a3)
{
  CoTaskMemFree(*a3);
  return 1LL;
}

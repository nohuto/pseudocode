/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_a6f70a0b0a74b9f40923103943bc7aaf_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a6f70a0b0a74b9f40923103943bc7aaf_@@AEBIAEA_N@Z @ 0x18058AA88
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a6f70a0b0a74b9f40923103943bc7aaf_>(
        __int64 ****a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  LODWORD(v4) = *a2;
  CSet<unsigned int>::Add(***a1, (__int64)&v4);
  return 1LL;
}

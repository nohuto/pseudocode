/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_022616dcee581d2f379df02e1182d26b_@@@?$CSimpleHashTable@IPEAUPLACEHOLDER_TILE@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_022616dcee581d2f379df02e1182d26b_@@AEBIAEAPEAUPLACEHOLDER_TILE@@@Z @ 0x18058A808
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,PLACEHOLDER_TILE *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_022616dcee581d2f379df02e1182d26b_>(
        __int64 **a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v3 = *a1;
  LODWORD(v5) = *a2;
  CSet<unsigned int>::Add(v3, (__int64)&v5);
  return 1LL;
}

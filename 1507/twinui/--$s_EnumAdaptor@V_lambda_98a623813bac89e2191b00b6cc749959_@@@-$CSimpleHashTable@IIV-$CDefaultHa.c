/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_98a623813bac89e2191b00b6cc749959_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_98a623813bac89e2191b00b6cc749959_@@AEBIAEAI@Z @ 0x18058A968
 * Callers:
 *     ?_NotifyModelAboutRealization@CTileController@@AEAAJXZ @ 0x180115A8C (-_NotifyModelAboutRealization@CTileController@@AEAAJXZ.c)
 * Callees:
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_98a623813bac89e2191b00b6cc749959_>(
        __int64 **a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  LODWORD(v5) = *a2;
  v3 = **a1;
  **(_DWORD **)v3 = CSet<unsigned int>::Add((__int64 *)(*(_QWORD *)(v3 + 8) + 216LL), (__int64)&v5);
  return **(_DWORD **)v3 >= 0;
}

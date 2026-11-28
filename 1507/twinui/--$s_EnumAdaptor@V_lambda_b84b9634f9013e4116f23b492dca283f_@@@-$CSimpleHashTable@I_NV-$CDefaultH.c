/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_b84b9634f9013e4116f23b492dca283f_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b84b9634f9013e4116f23b492dca283f_@@AEBIAEA_N@Z @ 0x18058AAE4
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     _lambda_4032dcdcedce6ccc2bd29f4d43866cb5_::operator() @ 0x18058B094 (_lambda_4032dcdcedce6ccc2bd29f4d43866cb5_--operator().c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b84b9634f9013e4116f23b492dca283f_>(
        __int64 **a1,
        unsigned int *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx

  v3 = **a1;
  v4 = 0;
  if ( (int)CSet<unsigned int>::Contains(*(__int64 **)v3, (__int64)a2) >= 0
    || (unsigned __int8)lambda_4032dcdcedce6ccc2bd29f4d43866cb5_::operator()(*(_QWORD *)(v3 + 8), *a2, 2LL) )
  {
    return 1;
  }
  return v4;
}

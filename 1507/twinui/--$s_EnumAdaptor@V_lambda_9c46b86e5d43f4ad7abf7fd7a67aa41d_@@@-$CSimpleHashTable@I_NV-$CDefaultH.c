/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9c46b86e5d43f4ad7abf7fd7a67aa41d_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9c46b86e5d43f4ad7abf7fd7a67aa41d_@@AEBIAEA_N@Z @ 0x18058A9D8
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     _lambda_4032dcdcedce6ccc2bd29f4d43866cb5_::operator() @ 0x18058B094 (_lambda_4032dcdcedce6ccc2bd29f4d43866cb5_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9c46b86e5d43f4ad7abf7fd7a67aa41d_>(
        __int64 **a1,
        unsigned int *a2)
{
  __int64 v3; // rbx
  int v4; // eax

  v3 = **a1;
  v4 = CSet<unsigned int>::Contains(*(__int64 **)v3, (__int64)a2);
  return (unsigned __int8)lambda_4032dcdcedce6ccc2bd29f4d43866cb5_::operator()(*(_QWORD *)(v3 + 8), *a2, v4 < 0) != 0;
}

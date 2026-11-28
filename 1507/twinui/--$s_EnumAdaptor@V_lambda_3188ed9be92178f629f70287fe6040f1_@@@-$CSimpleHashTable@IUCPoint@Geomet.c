/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_3188ed9be92178f629f70287fe6040f1_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3188ed9be92178f629f70287fe6040f1_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x18058069C
 * Callers:
 *     ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18058215C (-_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     _lambda_6f2614efe17c6e3909e5ae9f168d36b5_::operator() @ 0x18058095C (_lambda_6f2614efe17c6e3909e5ae9f168d36b5_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3188ed9be92178f629f70287fe6040f1_>(
        _QWORD **a1,
        unsigned int *a2,
        _QWORD *a3)
{
  return (unsigned __int8)lambda_6f2614efe17c6e3909e5ae9f168d36b5_::operator()(**a1, *a2, *a3) != 0;
}

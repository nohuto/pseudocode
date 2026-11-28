/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_10782df431b85bc61c24f21fd1c21809_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_10782df431b85bc61c24f21fd1c21809_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x180582D04
 * Callers:
 *     ?_OnPointerTap@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D9C0 (-_OnPointerTap@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDrag@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F380 (-_OnPointerDrag@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     _lambda_a2e22ac0d15e5577bdd45aab4c8c08f1_::operator() @ 0x180582EE0 (_lambda_a2e22ac0d15e5577bdd45aab4c8c08f1_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_10782df431b85bc61c24f21fd1c21809_>(
        _QWORD **a1,
        unsigned int *a2,
        _QWORD *a3)
{
  return (unsigned __int8)lambda_a2e22ac0d15e5577bdd45aab4c8c08f1_::operator()(**a1, *a2, *a3) != 0;
}

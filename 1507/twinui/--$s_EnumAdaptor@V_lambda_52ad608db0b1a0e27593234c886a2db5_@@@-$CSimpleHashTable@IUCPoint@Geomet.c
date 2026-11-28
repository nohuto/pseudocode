/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_52ad608db0b1a0e27593234c886a2db5_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_52ad608db0b1a0e27593234c886a2db5_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1805806E4
 * Callers:
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1805823A0 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x180582340 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_52ad608db0b1a0e27593234c886a2db5_>(
        CCrossSlideGestureProvider ****a1,
        unsigned int *a2)
{
  CCrossSlideGestureProvider::_SetContact(***a1, *a2, 1);
  return 1LL;
}

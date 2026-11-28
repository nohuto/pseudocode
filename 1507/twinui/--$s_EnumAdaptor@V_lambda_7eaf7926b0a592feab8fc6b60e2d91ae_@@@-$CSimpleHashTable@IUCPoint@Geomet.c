/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_7eaf7926b0a592feab8fc6b60e2d91ae_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7eaf7926b0a592feab8fc6b60e2d91ae_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x180582D2C
 * Callers:
 *     ?_StopTrackingPointers@CBaseTouchGestureProvider@@AEAAXXZ @ 0x180583E80 (-_StopTrackingPointers@CBaseTouchGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     ?_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z @ 0x180583D68 (-_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7eaf7926b0a592feab8fc6b60e2d91ae_>(
        _QWORD ***a1,
        unsigned int *a2)
{
  CBaseTouchGestureProvider::_SetContact(***a1, *a2, 1LL);
  return 1LL;
}

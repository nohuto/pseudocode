/*
 * XREFs of ?_SetContact@CBaseTouchGestureProvider@@AEAAJIW4TRACK_POINTER_ACTION@1@@Z @ 0x180583D68
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_7eaf7926b0a592feab8fc6b60e2d91ae_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7eaf7926b0a592feab8fc6b60e2d91ae_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x180582D2C (--$s_EnumAdaptor@V_lambda_7eaf7926b0a592feab8fc6b60e2d91ae_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 *     ?_OnEvent@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180583640 (-_OnEvent@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnPointerCancel@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805836F0 (-_OnPointerCancel@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805839D0 (-_OnPointerUp@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeRegion@CBaseTouchGestureProvider@@AEAAJXZ @ 0x18058342C (-_InitializeRegion@CBaseTouchGestureProvider@@AEAAJXZ.c)
 *     ?_ShouldCallSetContact@CBaseTouchGestureProvider@@AEBA_NXZ @ 0x180583DE8 (-_ShouldCallSetContact@CBaseTouchGestureProvider@@AEBA_NXZ.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_SetContact(CBaseTouchGestureProvider *a1, unsigned int a2, int a3)
{
  int v6; // ebx

  v6 = CBaseTouchGestureProvider::_InitializeRegion(a1);
  if ( v6 >= 0 )
  {
    if ( a3 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD *, _QWORD))(**((_QWORD **)a1 + 14) + 48LL))(
                             *((_QWORD **)a1 + 14),
                             a2);
    if ( CBaseTouchGestureProvider::_ShouldCallSetContact(a1) )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD *, _QWORD))(**((_QWORD **)a1 + 14) + 40LL))(
                             *((_QWORD **)a1 + 14),
                             a2);
  }
  return (unsigned int)v6;
}

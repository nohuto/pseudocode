/*
 * XREFs of ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x180582340
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_52ad608db0b1a0e27593234c886a2db5_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_52ad608db0b1a0e27593234c886a2db5_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1805806E4 (--$s_EnumAdaptor@V_lambda_52ad608db0b1a0e27593234c886a2db5_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180580D10 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805819A0 (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1805816C0 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_SetContact(__int64 **this, unsigned int a2, char a3)
{
  __int64 result; // rax
  __int64 *v7; // rdi
  __int64 v8; // rax

  result = CCrossSlideGestureProvider::_InitializeRegion((CCrossSlideGestureProvider *)this);
  if ( (int)result >= 0 )
  {
    v7 = this[23];
    v8 = *v7;
    if ( a3 )
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v8 + 48))(v7, a2);
    else
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v8 + 40))(v7, a2);
  }
  return result;
}

/*
 * XREFs of ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x18025A010
 * Callers:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_4898602049c3037c188aa13945843d2c___ @ 0x1802581C4 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802581C4.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180258770 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802595A8 (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x180259300 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_SetContact(__int64 **this, unsigned int a2, char a3)
{
  __int64 result; // rax
  __int64 *v7; // rcx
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

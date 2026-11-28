/*
 * XREFs of ?_UpdateDimmedVisualState@CTapAndDwellGestureProvider@@AEAAX_N@Z @ 0x18057F66C
 * Callers:
 *     ?_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ @ 0x18057F004 (-_CancelDwell@CTapAndDwellGestureProvider@@AEAAXXZ.c)
 *     ?_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057F0C0 (-_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@.c)
 *     ?_OnPointerDrag@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F380 (-_OnPointerDrag@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F4D0 (-_OnPointerUp@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBD48 (--$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTapAndDwellGestureProvider::_UpdateDimmedVisualState(CTapAndDwellGestureProvider *this, char a2)
{
  void (__fastcall ***v3)(_QWORD, __int64); // rax
  __int64 v4; // rdx

  v3 = (void (__fastcall ***)(_QWORD, __int64))element_interface_cast<IDimmableElement>(*((_QWORD *)this + 21));
  if ( v3 )
  {
    LOBYTE(v4) = a2;
    (**v3)(v3, v4);
  }
}

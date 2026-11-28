/*
 * XREFs of ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x18003FF54
 * Callers:
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x18003FD00 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x18003FE14 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x18003FF94 (-get@-$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetry.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 */

char __fastcall TouchPadGestureTelemetryImpl::IsEnabled(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  char v3; // r9
  _DWORD *v4; // rcx

  v1 = wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
         a1,
         _lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
  v3 = 0;
  v4 = *(_DWORD **)(v1 + 8);
  if ( v4 && *v4 )
    return (unsigned __int8)tlgKeywordOn(v4, 0LL, v2, 0LL) != 0;
  return v3;
}

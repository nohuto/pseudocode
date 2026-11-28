/*
 * XREFs of ?Instance@TouchPadGestureTelemetryImpl@@KAPEAV1@XZ @ 0x1804EB5EC
 * Callers:
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1804EAF2C (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1804EB028 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 *     ?TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x1804EB674 (-TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 *     ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x1804EB704 (-TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct TouchPadGestureTelemetryImpl *TouchPadGestureTelemetryImpl::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`TouchPadGestureTelemetryImpl::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TouchPadGestureTelemetryImpl::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TouchPadGestureTelemetryImpl::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180730CB8;
    v1 = &`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
    qword_180730CB8 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct TouchPadGestureTelemetryImpl *)Context;
}

/*
 * XREFs of ?Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ @ 0x18056A73C
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@@UEAAJJ@Z @ 0x180203590 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@@UEAAJJ@Z.c)
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180203730 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x18056A518 (-ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHR.c)
 *     ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x18056A634 (-ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct ChromeControlsTelemetryImpl *ChromeControlsTelemetryImpl::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`ChromeControlsTelemetryImpl::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ChromeControlsTelemetryImpl::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`ChromeControlsTelemetryImpl::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180730DB0;
    v1 = &`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper;
    qword_180730DB0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct ChromeControlsTelemetryImpl *)Context;
}

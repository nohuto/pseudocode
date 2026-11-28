/*
 * XREFs of ?Instance@OverrideScalingLogging@@KAPEAV1@XZ @ 0x1803AD460
 * Callers:
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ @ 0x1803AD238 (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1803AD334 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct OverrideScalingLogging *OverrideScalingLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`OverrideScalingLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `OverrideScalingLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`OverrideScalingLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`OverrideScalingLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180730838;
    qword_180730838[0] = &QuickConnectLoggingProvider::`vftable';
    qword_180730850 = (__int64)&`OverrideScalingLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180730838,
      (const struct _TlgProvider_t *const)&`OverrideScalingLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`OverrideScalingLogging::Instance'::`2'::wrapper, 0, qword_180730838);
  }
  return (struct OverrideScalingLogging *)Context;
}

/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_a46a7f6752c3c47ec3a77db38378946a_@@@@UEAAJJ@Z @ 0x180203590
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x18056A634 (-ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z.c)
 *     ?Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ @ 0x18056A73C (-Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_a46a7f6752c3c47ec3a77db38378946a_>::Invoke(
        __int64 a1,
        unsigned int a2)
{
  struct IImmersiveApplication *v2; // rdi
  wil::TraceLoggingProvider *v4; // rax
  ChromeControlsTelemetryImpl *v5; // rcx

  v2 = *(struct IImmersiveApplication **)(a1 + 40);
  v4 = ChromeControlsTelemetryImpl::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    ChromeControlsTelemetryImpl::Instance();
    ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(v5, v2, a2);
  }
  return 0LL;
}

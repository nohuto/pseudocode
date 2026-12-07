/*
 * XREFs of CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke(__int64 a1, int a2)
{
  struct IImmersiveApplication *v2; // rdi
  __int64 v4; // rcx
  ChromeControlsTelemetryImpl *v5; // rcx

  v2 = *(struct IImmersiveApplication **)(a1 + 48);
  if ( ChromeControlsTelemetryImpl::IsEnabled(a1) )
  {
    wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
      v4,
      (void (__cdecl *)())_lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
    ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(v5, v2, a2);
  }
  return 0LL;
}

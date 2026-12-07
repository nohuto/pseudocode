/*
 * XREFs of ??$ReportTouchSwipePerformed@IAEAIAEBMAEBM_NU?$com_ptr@UIServiceProvider@@@winrt@@@TouchGestureTelemetry@@SAX$$QEAIAEAIAEBM2$$QEA_N$$QEAU?$com_ptr@UIServiceProvider@@@winrt@@@Z
 * Callers:
 *     ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ?get@?$static_lazy@VTouchGestureTelemetry@@@details@wil@@QEAAPEAVTouchGestureTelemetry@@P6AXXZ@Z
 *     ?ReportTouchSwipePerformed_@TouchGestureTelemetry@@QEAAXIIMM_NU?$com_ptr@UIServiceProvider@@@winrt@@@Z
 */

char __fastcall TouchGestureTelemetry::ReportTouchSwipePerformed<unsigned int,unsigned int &,float const &,float const &,bool,winrt::com_ptr<IServiceProvider>>(
        int *a1,
        int *a2,
        float *a3,
        float *a4,
        char *a5,
        __int64 *a6)
{
  __int64 *v10; // rax
  __int64 v11; // rcx
  _DWORD *v12; // r10
  __int64 v13; // rcx
  __int64 v15[3]; // [rsp+40h] [rbp-18h] BYREF

  v10 = wil::details::static_lazy<TouchGestureTelemetry>::get(
          (__int64)a1,
          (void (__cdecl *)())_lambda_c1686dbf6f369f9bd2670974c78803b0_::_lambda_invoker_cdecl_);
  v12 = (_DWORD *)v10[1];
  if ( v12 && *v12 )
  {
    wil::details::static_lazy<TouchGestureTelemetry>::get(
      v11,
      (void (__cdecl *)())_lambda_c1686dbf6f369f9bd2670974c78803b0_::_lambda_invoker_cdecl_);
    v13 = *a6;
    *a6 = 0LL;
    v15[0] = v13;
    LOBYTE(v13) = *a5;
    LOBYTE(v10) = TouchGestureTelemetry::ReportTouchSwipePerformed_(v13, *a1, *a2, *a3, *a4, *a5, v15);
  }
  return (char)v10;
}

/*
 * XREFs of ??$DisplayMonitorInfoUpdate@MMAEBN@XamlSwitcherTelemetry@@SAX$$QEAM0AEBN@Z
 * Callers:
 *     _lambda_5b1893e84c025059ea9350e935de1321_::operator()_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_const_&_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs_const_&_
 * Callees:
 *     ?DisplayMonitorInfoUpdate_@XamlSwitcherTelemetry@@QEAAXMMN@Z
 *     ?get@?$static_lazy@VXamlSwitcherTelemetry@@@details@wil@@QEAAPEAVXamlSwitcherTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@XamlSwitcherTelemetry@@SA_NE_K@Z
 */

void __fastcall XamlSwitcherTelemetry::DisplayMonitorInfoUpdate<float,float,double const &>(
        float *a1,
        float *a2,
        double *a3)
{
  __int64 v6; // rcx
  XamlSwitcherTelemetry *v7; // rcx

  if ( XamlSwitcherTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<XamlSwitcherTelemetry>::get(
      v6,
      (void (__cdecl *)())_lambda_2520381e1860fe6008a618d103f3de1f_::_lambda_invoker_cdecl_);
    XamlSwitcherTelemetry::DisplayMonitorInfoUpdate_(v7, *a1, *a2, *a3);
  }
}

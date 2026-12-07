/*
 * XREFs of ??$VirtualDesktopSwitchPhase@AEAY0CE@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CE@$$CBG@Z
 * Callers:
 *     _lambda_1291968fb83f259648bb5e64a22d88d4_::operator()
 *     _lambda_36c2e2de69895254d1f588e0e2700006_::operator()
 * Callees:
 *     ?get@?$static_lazy@VVirtualDesktopTelemetry@VirtualDesktop@@@details@wil@@QEAAPEAVVirtualDesktopTelemetry@VirtualDesktop@@P6AXXZ@Z
 *     ?IsEnabled@VirtualDesktopTelemetry@VirtualDesktop@@SA_NE_K@Z
 *     ?VirtualDesktopSwitchPhase_@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBG@Z
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase<unsigned short const (&)[36]>(
        __int64 a1)
{
  __int64 v1; // rcx
  VirtualDesktop::VirtualDesktopTelemetry *v2; // rcx

  if ( VirtualDesktop::VirtualDesktopTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
      v1,
      (void (__cdecl *)())_lambda_5fd636ce9f394364b2b3b625dee58ba6_::_lambda_invoker_cdecl_);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase_(v2, L"WallpaperCOM_CoCreateInstance_Begin");
  }
}

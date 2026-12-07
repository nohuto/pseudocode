/*
 * XREFs of ??$VirtualDesktopSwitchPhase@PEBG@VirtualDesktopTelemetry@VirtualDesktop@@SAX$$QEAPEBG@Z
 * Callers:
 *     ?_CycleInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z
 *     ?HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ?get@?$static_lazy@VVirtualDesktopTelemetry@VirtualDesktop@@@details@wil@@QEAAPEAVVirtualDesktopTelemetry@VirtualDesktop@@P6AXXZ@Z
 *     ?IsEnabled@VirtualDesktopTelemetry@VirtualDesktop@@SA_NE_K@Z
 *     ?VirtualDesktopSwitchPhase_@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBG@Z
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase<unsigned short const *>(
        const unsigned __int16 **a1)
{
  __int64 v2; // rcx
  VirtualDesktop::VirtualDesktopTelemetry *v3; // rcx

  if ( VirtualDesktop::VirtualDesktopTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
      v2,
      (void (__cdecl *)())_lambda_5fd636ce9f394364b2b3b625dee58ba6_::_lambda_invoker_cdecl_);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase_(v3, *a1);
  }
}

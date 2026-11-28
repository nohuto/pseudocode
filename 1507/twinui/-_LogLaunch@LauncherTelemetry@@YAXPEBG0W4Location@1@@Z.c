/*
 * XREFs of ?_LogLaunch@LauncherTelemetry@@YAXPEBG0W4Location@1@@Z @ 0x180565434
 * Callers:
 *     ?LogLaunch@LauncherTelemetry@@YAXPEAUIShellItem@@W4Location@1@@Z @ 0x18056520C (-LogLaunch@LauncherTelemetry@@YAXPEAUIShellItem@@W4Location@1@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_b9d0ed3cacfb8c0b7459ec46f2b301ed_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805653B0 (-Run@-$CTaskWrapper@V_lambda_b9d0ed3cacfb8c0b7459ec46f2b301ed_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     CensorAppID @ 0x1801382D8 (CensorAppID.c)
 *     ?AppLaunch_@CLauncherTelemetry@@QEAAXPEBG0I@Z @ 0x180564EF8 (-AppLaunch_@CLauncherTelemetry@@QEAAXPEBG0I@Z.c)
 */

void __fastcall LauncherTelemetry::_LogLaunch(const WCHAR *a1, const WCHAR *a2, int a3)
{
  const WCHAR *v5; // rsi
  wil::TraceLoggingProvider *v6; // rax
  CLauncherTelemetry *v7; // rcx

  v5 = CensorAppID(a1);
  v6 = CLauncherTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
  {
    CLauncherTelemetry::Instance();
    CLauncherTelemetry::AppLaunch_(v7, v5, a2, a3);
  }
}

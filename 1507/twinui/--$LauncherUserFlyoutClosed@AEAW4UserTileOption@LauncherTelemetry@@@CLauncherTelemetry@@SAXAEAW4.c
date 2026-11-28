/*
 * XREFs of ??$LauncherUserFlyoutClosed@AEAW4UserTileOption@LauncherTelemetry@@@CLauncherTelemetry@@SAXAEAW4UserTileOption@LauncherTelemetry@@@Z @ 0x18030D964
 * Callers:
 *     ?OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18030E790 (-OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18030EBA0 (-OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?LauncherUserFlyoutClosed_@CLauncherTelemetry@@QEAAXW4UserTileOption@LauncherTelemetry@@@Z @ 0x18030E6F4 (-LauncherUserFlyoutClosed_@CLauncherTelemetry@@QEAAXW4UserTileOption@LauncherTelemetry@@@Z.c)
 */

__int64 __fastcall CLauncherTelemetry::LauncherUserFlyoutClosed<enum LauncherTelemetry::UserTileOption &>(
        unsigned int *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = CLauncherTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v2);
  if ( (_BYTE)result )
  {
    CLauncherTelemetry::Instance();
    return CLauncherTelemetry::LauncherUserFlyoutClosed_(v4, *a1);
  }
  return result;
}

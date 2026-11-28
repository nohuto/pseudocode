/*
 * XREFs of ??$LauncherOpened@IIW4Mode@LauncherTelemetry@@@CLauncherTelemetry@@SAX$$QEAI0$$QEAW4Mode@LauncherTelemetry@@@Z @ 0x180288C34
 * Callers:
 *     ?ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180289980 (-ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFL.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?LauncherOpened_@CLauncherTelemetry@@QEAAXIIW4Mode@LauncherTelemetry@@@Z @ 0x180289138 (-LauncherOpened_@CLauncherTelemetry@@QEAAXIIW4Mode@LauncherTelemetry@@@Z.c)
 */

__int64 __fastcall CLauncherTelemetry::LauncherOpened<unsigned int,unsigned int,enum LauncherTelemetry::Mode>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  wil::TraceLoggingProvider *v6; // rax
  __int64 result; // rax
  __int64 v8; // rcx

  v6 = CLauncherTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v6);
  if ( (_BYTE)result )
  {
    CLauncherTelemetry::Instance();
    return CLauncherTelemetry::LauncherOpened_(v8, *a1, *a2, *a3);
  }
  return result;
}

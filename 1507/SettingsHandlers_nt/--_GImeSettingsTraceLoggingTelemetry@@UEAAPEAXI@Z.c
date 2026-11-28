/*
 * XREFs of ??_GImeSettingsTraceLoggingTelemetry@@UEAAPEAXI@Z @ 0x1800E32E0
 * Callers:
 *     ??1?$static_lazy@VDefenderPCSettingsTelemetry@DataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x18000C228 (--1-$static_lazy@VDefenderPCSettingsTelemetry@DataModel@SystemSettings@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VSignInOptionsPageTelemetry@@@details@wil@@QEAA@XZ @ 0x18000C26C (--1-$static_lazy@VSignInOptionsPageTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ @ 0x18000C438 (--1-$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCorpDeviceManagementSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18000C47C (--1-$static_lazy@VCorpDeviceManagementSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18000C4C0 (--1-$static_lazy@VImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x18000C504 (--1-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18000C548 (--1-$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VSpeechPlatformSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18000C5F4 (--1-$static_lazy@VSpeechPlatformSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ @ 0x18000C638 (--1-$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VBatterySaverSettingsDesktopTelemetryClass@@@details@wil@@QEAA@XZ @ 0x18000C67C (--1-$static_lazy@VBatterySaverSettingsDesktopTelemetryClass@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18004BF58 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

ImeSettingsTraceLoggingTelemetry *__fastcall ImeSettingsTraceLoggingTelemetry::`scalar deleting destructor'(
        ImeSettingsTraceLoggingTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

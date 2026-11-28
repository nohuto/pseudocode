/*
 * XREFs of ??_EMSAWindowManagerTelemetry@@UEAAPEAXI@Z @ 0x1801BF900
 * Callers:
 *     ??1?$static_lazy@VChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@@details@wil@@QEAA@XZ @ 0x18013A22C (--1-$static_lazy@VChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VClickNoteLogTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A270 (--1-$static_lazy@VClickNoteLogTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VSettingsAppActivityTelemetry@SettingsPaneTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A2B4 (--1-$static_lazy@VSettingsAppActivityTelemetry@SettingsPaneTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VQuickConnectTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A2F8 (--1-$static_lazy@VQuickConnectTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCortanaProactiveTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A33C (--1-$static_lazy@VCortanaProactiveTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VAccessibilityDockTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A380 (--1-$static_lazy@VAccessibilityDockTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A3C4 (--1-$static_lazy@VCScalingCompatTelemetry@ScalingCompatTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A408 (--1-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A44C (--1-$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VTabletModeTraceLogging@@@details@wil@@QEAA@XZ @ 0x18013A490 (--1-$static_lazy@VTabletModeTraceLogging@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x18013A4D4 (--1-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18006FC78 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

MSAWindowManagerTelemetry *__fastcall MSAWindowManagerTelemetry::`vector deleting destructor'(
        MSAWindowManagerTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

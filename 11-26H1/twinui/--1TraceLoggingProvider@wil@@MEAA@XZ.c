/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180111838
 * Callers:
 *     ??_GSettingsAppLogging@@UEAAPEAXI@Z @ 0x180111AB0 (--_GSettingsAppLogging@@UEAAPEAXI@Z.c)
 *     ??_ENearbyShareUXTraceLogging@@UEAAPEAXI@Z @ 0x180111B30 (--_ENearbyShareUXTraceLogging@@UEAAPEAXI@Z.c)
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1801174A0 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax
  REGHANDLE v2; // rcx

  *(_QWORD *)this = &TabletModeControllerTelemetry::`vftable';
  if ( *((_BYTE *)this + 16) )
  {
    v1 = *((_QWORD *)this + 1);
    v2 = *(_QWORD *)(v1 + 32);
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_DWORD *)v1 = 0;
    EventUnregister(v2);
  }
}

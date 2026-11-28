/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18006FC78
 * Callers:
 *     ??_ECLauncherLogging@@UEAAPEAXI@Z @ 0x18005EC60 (--_ECLauncherLogging@@UEAAPEAXI@Z.c)
 *     ??_EMSAWindowManagerTelemetry@@UEAAPEAXI@Z @ 0x1801BF900 (--_EMSAWindowManagerTelemetry@@UEAAPEAXI@Z.c)
 *     ??1FileExplorerTelemetryDesktop@@UEAA@XZ @ 0x1803D8C84 (--1FileExplorerTelemetryDesktop@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  bool v1; // zf
  __int64 v2; // rbx

  v1 = *((_BYTE *)this + 16) == 0;
  *(_QWORD *)this = &BackTelemetry::`vftable';
  if ( !v1 )
  {
    v2 = *((_QWORD *)this + 1);
    EventUnregister(*(_QWORD *)(v2 + 32));
    *(_QWORD *)(v2 + 32) = 0LL;
    *(_DWORD *)v2 = 0;
  }
}

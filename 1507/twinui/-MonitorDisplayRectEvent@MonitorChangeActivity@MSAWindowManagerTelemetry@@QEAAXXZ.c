/*
 * XREFs of ?MonitorDisplayRectEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x18037D250
 * Callers:
 *     ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180130EC0 (-DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x180071F30 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall MSAWindowManagerTelemetry::MonitorChangeActivity::MonitorDisplayRectEvent(
        MSAWindowManagerTelemetry::MonitorChangeActivity *this)
{
  __int64 v1; // rax
  __int64 v2; // r9
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(v1 + 40) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v1 + 40), 0x200000000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v5, "DisplayRectChange");
      TlgWrite(v3, &unk_1806249EF, (LPCGUID)(*(_QWORD *)(v2 + 48) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}

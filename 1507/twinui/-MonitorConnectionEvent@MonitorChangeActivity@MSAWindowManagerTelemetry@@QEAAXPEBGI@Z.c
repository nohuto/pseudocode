/*
 * XREFs of ?MonitorConnectionEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXPEBGI@Z @ 0x18037D1A0
 * Callers:
 *     ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180130EC0 (-DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall MSAWindowManagerTelemetry::MonitorChangeActivity::MonitorConnectionEvent(
        MSAWindowManagerTelemetry::MonitorChangeActivity *this,
        const unsigned __int16 *a2,
        int a3)
{
  __int64 v3; // rax
  const WCHAR *v4; // r9
  __int64 v5; // r11
  TraceLoggingHProvider v6; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  int *v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]
  int v12; // [rsp+A0h] [rbp+18h] BYREF

  v12 = a3;
  v3 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(v3 + 40) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v3 + 40), 0x200000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, v4);
      v11 = 0;
      v9 = &v12;
      v10 = 4;
      TlgWrite(v6, &unk_1806249B0, (LPCGUID)(*(_QWORD *)(v5 + 48) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}

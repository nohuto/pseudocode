/*
 * XREFs of ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180130EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180130E64 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Start@$$$V@MonitorChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18037C84C (--$Start@$$$V@MonitorChangeActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18037CAD4 (--1MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?MonitorConnectionEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXPEBGI@Z @ 0x18037D1A0 (-MonitorConnectionEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXPEBGI@Z.c)
 *     ?MonitorDisplayRectEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x18037D250 (-MonitorDisplayRectEvent@MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ?_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F3D8 (-_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_OnMonitorRemoved@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F534 (-_OnMonitorRemoved@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_OnMonitorResolutionChanged@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F634 (-_OnMonitorResolutionChanged@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, char a3)
{
  unsigned int v6; // esi
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  _BYTE v14[320]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v13 = -2LL;
  v6 = 0;
  if ( !*(_DWORD *)(a1 + 152) )
    return 0LL;
  MSAWindowManagerTelemetry::MonitorChangeActivity::Start<>(v14);
  if ( (a3 & 0x20) == 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v14, 0);
      goto LABEL_17;
    }
    MSAWindowManagerTelemetry::MonitorChangeActivity::MonitorDisplayRectEvent((MSAWindowManagerTelemetry::MonitorChangeActivity *)v14);
    v10 = MsaWindowManagerImpl::_OnMonitorResolutionChanged((MsaWindowManagerImpl *)(a1 - 88), a2);
    goto LABEL_15;
  }
  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v12) >= 0 )
  {
    v11 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56), &v11);
    if ( v12 )
    {
      if ( v9 >= 0 )
        MSAWindowManagerTelemetry::MonitorChangeActivity::MonitorConnectionEvent(
          (MSAWindowManagerTelemetry::MonitorChangeActivity *)v14,
          L"MonitorAdded",
          v11);
      v10 = MsaWindowManagerImpl::_OnMonitorAdded((MsaWindowManagerImpl *)(a1 - 88), a2);
    }
    else
    {
      if ( v9 >= 0 )
        MSAWindowManagerTelemetry::MonitorChangeActivity::MonitorConnectionEvent(
          (MSAWindowManagerTelemetry::MonitorChangeActivity *)v14,
          L"MonitorRemoved",
          v11);
      v10 = MsaWindowManagerImpl::_OnMonitorRemoved((MsaWindowManagerImpl *)(a1 - 88), a2);
    }
LABEL_15:
    v6 = v10;
    goto LABEL_17;
  }
  MsaWindowManagerImpl::_CleanAndRemoveAllViews((MsaWindowManagerImpl *)(a1 - 88));
  v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v12);
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0xD3,
    (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)v8,
    v11);
LABEL_17:
  MSAWindowManagerTelemetry::MonitorChangeActivity::~MonitorChangeActivity((MSAWindowManagerTelemetry::MonitorChangeActivity *)v14);
  return v6;
}

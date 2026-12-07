/*
 * XREFs of ??0DXGMONITOR@@QEAA@PEAVMONITOR_MGR@@@Z
 * Callers:
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$MonitorLockableComponentBase@$0BK@@@QEAA@XZ
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 */

DXGMONITOR *__fastcall DXGMONITOR::DXGMONITOR(DXGMONITOR *this, struct MONITOR_MGR *a2)
{
  _QWORD *v4; // rdi
  int v5; // r8d
  struct DXGMONITOR *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  DXGMONITOR *result; // rax
  int v12; // [rsp+2Ch] [rbp-2Ch]

  *(_QWORD *)this = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
  *((_DWORD *)this + 2) = 1;
  MonitorLockableComponentBase<26>::MonitorLockableComponentBase<26>((__int64)this + 40);
  *(_QWORD *)this = &DXGMONITOR::`vftable'{for `ReferenceCounted'};
  v4 = (_QWORD *)((char *)this + 152);
  *((_QWORD *)this + 2) = &DXGMONITOR::`vftable'{for `DxgMonitor::IMonitorComponentParent'};
  *((_QWORD *)this + 3) = &DXGMONITOR::`vftable'{for `DxgMonitor::IMonitorRegistryRoot'};
  *((_QWORD *)this + 4) = &DXGMONITOR::`vftable'{for `DxgMonitor::IMonitorDxgiGammaSource'};
  *(_OWORD *)((char *)this + 152) = 0LL;
  *((_QWORD *)this + 21) = a2;
  *((_DWORD *)this + 45) = -1;
  *((_DWORD *)this + 46) = -2;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((DXGMONITOR *)((char *)this + 288), 0LL);
  *((_DWORD *)this + 76) = v5;
  *((_DWORD *)this + 77) = v5;
  *((_DWORD *)this + 78) = v5;
  *(_QWORD *)((char *)this + 316) = 0LL;
  *(_QWORD *)((char *)this + 324) = 1LL;
  *(_QWORD *)((char *)this + 332) = 0LL;
  *((_DWORD *)this + 85) = 0;
  *((_BYTE *)this + 344) = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_BYTE *)this + 360) = 0;
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((DXGMONITOR *)((char *)this + 368), v6);
  *((_BYTE *)this + 384) = 0;
  *(_OWORD *)((char *)this + 392) = 0LL;
  *(_OWORD *)((char *)this + 408) = 0LL;
  *(_OWORD *)((char *)this + 424) = 0LL;
  *((_QWORD *)this + 60) = L"MonitorOrientation";
  *((_QWORD *)this + 62) = DXGMONITOR::_ValidateMonitorOrientation;
  *((_DWORD *)this + 127) = v12;
  *((_QWORD *)this + 64) = L"DockedOrientation";
  *((_QWORD *)this + 66) = DXGMONITOR::_ValidateDockingOrientation;
  *((_DWORD *)this + 135) = v12;
  *((_QWORD *)this + 68) = L"EnableBoostRefreshRateByDefault";
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_DWORD *)this + 122) = 308;
  *((_DWORD *)this + 123) = 312;
  *((_DWORD *)this + 126) = 0;
  *((_DWORD *)this + 130) = 316;
  *((_DWORD *)this + 131) = 320;
  *((_DWORD *)this + 134) = 0;
  *((_DWORD *)this + 142) = 0;
  *((_DWORD *)this + 138) = 328;
  *((_DWORD *)this + 139) = 328;
  *((_QWORD *)this + 70) = DXGMONITOR::_ValidateBoolean;
  *((_DWORD *)this + 143) = v12;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_DWORD *)this + 152) = 0;
  *((_DWORD *)this + 153) = -1;
  *((_DWORD *)this + 154) = 1;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 70;
  }
  v10 = WdLogNewEntry5_WdTrace(v8, v7, v9);
  *(_QWORD *)(v10 + 24) = this;
  *(_QWORD *)(v10 + 32) = a2;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 20) = v4;
  *v4 = v4;
  WdLogGlobalForLineNumber = 72;
  *((_QWORD *)this + 44) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  result = this;
  *((_BYTE *)this + 344) = 0;
  return result;
}

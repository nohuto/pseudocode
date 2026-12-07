/*
 * XREFs of ?OnBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAXIKK@Z
 * Callers:
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 * Callees:
 *     ?SendAdjustedHDRParamsToDriver@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     ?TriggerNotifyDwmOfSDRWhiteLevelChangesWnf@MonitorColorState@DxgMonitor@@QEAAXK@Z
 *     _guard_dispatch_icall
 */

void __fastcall DxgMonitor::MonitorColorState::OnBrightnessNitsUpdated(__m128i *this, __int32 a2, int a3, int a4)
{
  __int32 v4; // edi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  DxgMonitor::MonitorColorState *v11; // rcx

  v4 = this[29].m128i_i32[3];
  this[29].m128i_i32[2] = a2;
  if ( (int)DxgMonitor::MonitorColorState::SetLuminanceValuesWithBrightnessCompensation(
              (DxgMonitor::MonitorColorState *)this,
              a3) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)this->m128i_i64[0] + 112LL))(this->m128i_i64[0]);
    if ( v7 )
    {
      v8 = v7 - 12;
      if ( !v8 || (v9 = v8 - 18) != 0 && (v10 = v9 - 1) != 0 && (unsigned int)(v10 - 1) <= 1 )
      {
        DxgMonitor::MonitorColorState::SendAdjustedHDRParamsToDriver(this, 1);
        DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v11);
      }
    }
    if ( this[29].m128i_i32[3] != v4 )
    {
      DxgMonitor::MonitorColorState::TriggerNotifyDwmOfSDRWhiteLevelChangesWnf(
        (DxgMonitor::MonitorColorState *)this,
        a4);
    }
  }
}

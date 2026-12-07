/*
 * XREFs of ?OnBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAXIK@Z
 * Callers:
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 * Callees:
 *     ?SendAdjustedHDRParamsToDriver@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     _guard_dispatch_icall
 */

void __fastcall DxgMonitor::MonitorColorState::OnBrightnessNitsUpdated(__m128i *this, __int32 a2, int a3)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  DxgMonitor::MonitorColorState *v8; // rcx

  this[29].m128i_i32[2] = a2;
  if ( (int)DxgMonitor::MonitorColorState::SetLuminanceValuesWithBrightnessCompensation(
              (DxgMonitor::MonitorColorState *)this,
              a3) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)this->m128i_i64[0] + 112LL))(this->m128i_i64[0]);
    if ( v4 )
    {
      v5 = v4 - 12;
      if ( !v5 || (v6 = v5 - 18) != 0 && (v7 = v6 - 1) != 0 && (unsigned int)(v7 - 1) <= 1 )
      {
        DxgMonitor::MonitorColorState::SendAdjustedHDRParamsToDriver(this, 1);
        DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v8);
      }
    }
  }
}

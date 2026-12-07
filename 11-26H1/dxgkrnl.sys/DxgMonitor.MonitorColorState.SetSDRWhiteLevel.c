/*
 * XREFs of ?SetSDRWhiteLevel@MonitorColorState@DxgMonitor@@QEAAJKK@Z
 * Callers:
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 *     ?MonitorSetSDRWhiteLevel@@YAJPEAUHDXGMONITOR__@@K@Z
 *     ?MonitorSetSDRWhiteLevelOverride@@YAJPEAXIK@Z
 * Callees:
 *     ?SendAdjustedHDRParamsToDriver@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgMonitor::MonitorColorState::SetSDRWhiteLevel(
        DxgMonitor::MonitorColorState *this,
        unsigned int a2,
        int a3)
{
  _DWORD *v3; // rax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  DxgMonitor::MonitorColorState *v15; // rcx
  _DWORD Buffer[2]; // [rsp+40h] [rbp-28h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+48h] [rbp-20h] BYREF

  v3 = (_DWORD *)((char *)this + 480);
  if ( *((_DWORD *)this + 119) == a2 && *v3 == a3 )
  {
    return 255LL;
  }
  *((_DWORD *)this + 119) = a2;
  v7 = *(_QWORD *)this;
  *v3 = a3;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(**((_QWORD **)this + 1) + 136LL))(
      *((_QWORD *)this + 1),
      4LL,
      L"SDRWhiteLevel",
      a2);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 112LL))(*(_QWORD *)this);
  if ( v8 )
  {
    v9 = v8 - 12;
    if ( !v9 || (v10 = v9 - 18) != 0 && (v11 = v10 - 1) != 0 && (unsigned int)(v11 - 1) <= 1 )
    {
      v12 = DxgMonitor::MonitorColorState::SetLuminanceValuesWithBrightnessCompensation(this, -1);
      v13 = v12;
      if ( v12 < 0 )
      {
        WdLogSingleEntry1(2LL, v12);
        WdLogGlobalForLineNumber = 1810;
        return v13;
      }
      v14 = DxgMonitor::MonitorColorState::SendAdjustedHDRParamsToDriver((__m128i *)this, 1);
      v13 = v14;
      if ( v14 < 0 )
      {
        WdLogSingleEntry1(2LL, v14);
        WdLogGlobalForLineNumber = 1814;
        return v13;
      }
      DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v15);
    }
  }
  if ( (unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline()
    && (*((_DWORD *)this + 121) || *((_DWORD *)this + 122)) )
  {
    Buffer[0] = *((_DWORD *)this + 119);
    Buffer[1] = *((_DWORD *)this + 120);
    StateName = *(_WNF_STATE_NAME *)((char *)this + 484);
    ZwUpdateWnfStateData(&StateName, Buffer, 8u, 0LL, 0LL, 0, 0);
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 128LL))(*(_QWORD *)this, 4LL);
  return 0LL;
}

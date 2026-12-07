/*
 * XREFs of ?OnExternalBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAJIKPEAI@Z
 * Callers:
 *     ?_DispatchIoctrls@DXGMONITOR@@QEBAJKKPEAXK0PEA_KK@Z
 * Callees:
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorColorState::OnExternalBrightnessNitsUpdated(
        DxgMonitor::MonitorColorState *this,
        unsigned int a2,
        int a3,
        unsigned int *a4)
{
  __int64 v4; // rbp
  unsigned int v7; // ebx
  __int64 result; // rax
  int v9; // edi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  DxgMonitor::MonitorColorState *v18; // rcx

  v4 = a2;
  if ( !a4 )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2372;
    return v7;
  }
  v9 = *((_DWORD *)this + 119);
  *((_DWORD *)this + 118) = a2;
  result = DxgMonitor::MonitorColorState::SetLuminanceValuesWithBrightnessCompensation(this, a3);
  if ( (int)result >= 0 )
  {
    v10 = (unsigned int)(80 * *((_DWORD *)this + 119));
    if ( !(_DWORD)v10 )
    {
      v7 = -1073741436;
      WdLogSingleEntry1(2LL, -1073741436LL);
      WdLogGlobalForLineNumber = 2394;
      return v7;
    }
    v11 = (unsigned int)v10;
    v12 = (v10 >> 1) + 1000 * v4;
    v13 = *(_QWORD *)this;
    *a4 = v12 / v11;
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v13 + 112LL))(v13, v12 % v11);
    if ( v14 )
    {
      v15 = v14 - 12;
      if ( !v15 || (v16 = v15 - 18) != 0 && (v17 = v16 - 1) != 0 && (unsigned int)(v17 - 1) <= 1 )
      {
        v18 = (DxgMonitor::MonitorColorState *)(unsigned int)(80 * *((_DWORD *)this + 119));
        if ( 80 * v9 != (_DWORD)v18 )
        {
          DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v18);
        }
      }
    }
    return 0LL;
  }
  return result;
}

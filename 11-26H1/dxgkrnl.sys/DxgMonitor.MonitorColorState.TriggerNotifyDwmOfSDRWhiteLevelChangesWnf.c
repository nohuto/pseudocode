/*
 * XREFs of ?TriggerNotifyDwmOfSDRWhiteLevelChangesWnf@MonitorColorState@DxgMonitor@@QEAAXK@Z
 * Callers:
 *     ?OnBrightnessNitsUpdated@MonitorColorState@DxgMonitor@@QEAAXIKK@Z
 * Callees:
 *     __security_check_cookie
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DxgMonitor::MonitorColorState::TriggerNotifyDwmOfSDRWhiteLevelChangesWnf(
        DxgMonitor::MonitorColorState *this,
        int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  _WNF_STATE_NAME v7; // rax
  _DWORD Buffer[2]; // [rsp+40h] [rbp-28h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+48h] [rbp-20h] BYREF

  if ( (unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_DWORD *)this + 121) || *((_DWORD *)this + 122) )
    {
      if ( *((_DWORD *)this + 134) <= 1u )
      {
        Buffer[0] = *((_DWORD *)this + 119);
        v7 = *(_WNF_STATE_NAME *)((char *)this + 484);
        Buffer[1] = a2;
        StateName = v7;
        ZwUpdateWnfStateData(&StateName, Buffer, 8u, 0LL, 0LL, 0, 0);
      }
      else
      {
        v6 = WdLogNewEntry5_WdTrace(0LL, v4, v5);
        *(_QWORD *)(v6 + 24) = *((int *)this + 134);
        *(_QWORD *)(v6 + 32) = this;
        WdLogGlobalForLineNumber = 1887;
      }
    }
    else
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL, v4, v5) + 24) = this;
      WdLogGlobalForLineNumber = 1880;
    }
  }
  else
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL, v4, v5) + 24) = this;
    WdLogGlobalForLineNumber = 1874;
  }
}

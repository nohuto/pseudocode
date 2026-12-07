/*
 * XREFs of ?_InitializeMonitorManager@MONITOR_MGR@@QEAAJXZ
 * Callers:
 *     ?MonitorCreateMonitorManager@@YAJPEAVADAPTER_DISPLAY@@PEAX@Z
 * Callees:
 *     ?Initialize@USB4_POWERON_WORK_QUEUE@@QEAAJXZ
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MONITOR_MGR::_InitializeMonitorManager(USB4_POWERON_WORK_QUEUE **this, __int64 a2, __int64 a3)
{
  USB4_POWERON_WORK_QUEUE *v4; // rcx
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // edi
  int v8; // [rsp+40h] [rbp+10h] BYREF
  int v9; // [rsp+48h] [rbp+18h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  WdLogGlobalForLineNumber = 336;
  if ( g_IsInternalRelease || (*(_DWORD *)(*((_QWORD *)this[3] + 2) + 444LL) & 0x200) != 0 )
  {
    v8 = 0;
    QueryTable.EntryContext = &v8;
    v9 = 0;
    QueryTable.DefaultData = &v8;
    qword_140168FD0 = (__int64)&v9;
    qword_140168FE0 = (__int64)&v9;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
    if ( v8 )
    {
      *((_BYTE *)this + 92) = 0;
    }
    if ( v9 )
    {
      *((_BYTE *)this + 19) = 0;
    }
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = 0;
    stru_140169030.EntryContext = &v8;
    stru_140169030.DefaultData = &v8;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &stru_140169030, 0LL, 0LL);
    if ( v8 )
    {
      *((_DWORD *)this + 40) = v8;
    }
  }
  if ( !(unsigned int)Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_15;
  }
  v4 = this[12];
  if ( !v4 )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 419;
    return result;
  }
  v6 = USB4_POWERON_WORK_QUEUE::Initialize(v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry1(2LL, v6);
    result = v7;
    WdLogGlobalForLineNumber = 425;
  }
  else
  {
LABEL_15:
    *((_BYTE *)this + 20) = 1;
    return 0LL;
  }
  return result;
}

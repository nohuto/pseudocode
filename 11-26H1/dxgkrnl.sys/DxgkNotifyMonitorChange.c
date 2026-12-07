/*
 * XREFs of DxgkNotifyMonitorChange
 * Callers:
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     __security_check_cookie
 *     DxgkIncreaseMonitorUniqueness
 *     DxgkStatusChangeNotify
 */

__int64 __fastcall DxgkNotifyMonitorChange(__int128 *a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]

  result = DxgkIncreaseMonitorUniqueness();
  if ( (int)result >= 0 )
  {
    v5 = 0LL;
    LODWORD(v5) = 12;
    v6 = 0LL;
    if ( a1 )
    {
      v6 = *a1;
    }
    return DxgkStatusChangeNotify((int *)&v5, v3, v4);
  }
  return result;
}

/*
 * XREFs of PopDispatchStateCallout
 * Callers:
 *     PdcPoBlockSessionSwitchEx
 *     PoBlockConsoleSwitchEx
 *     PoEndPartitionReplace
 *     PoEndPowerStateTasks
 *     PopBlockSessionSwitch
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopIssueActionRequest
 *     PoPowerOffMonitor
 *     PopPowerAggregatorNotifyCsStateExited
 *     PopPrepareSleep
 *     PopReleaseAdaptiveLock
 *     PopResumeApps
 *     PopResumeServices
 *     PopScreenOff
 *     PopSendSuspendResumeApplicationNotification
 *     PopSuspendApps
 *     PopSuspendServices
 *     PoStartPartitionReplace
 *     PoStartPowerStateTasks
 *     PoUnblockConsoleSwitch
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     PopInvokeWin32Callout
 */

__int64 __fastcall PopDispatchStateCallout(__int64 a1, int *a2)
{
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+30h] [rbp-30h] BYREF
  int *v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h]
  _DWORD v9[4]; // [rsp+48h] [rbp-18h] BYREF

  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    v9[0] = *(_DWORD *)(a1 + 20);
    v9[1] = *(_DWORD *)(a1 + 24);
    v9[2] = *(_DWORD *)(a1 + 28);
    v9[3] = *(_DWORD *)(a1 + 32);
    v7 = v9;
    v8 = 16LL;
    EtwTraceKernelEvent((unsigned int)&v7, 1, -2147450880, 4648, 5249026);
  }
  v4 = PopInvokeWin32Callout(4, (__int128 *)a1, 2 - (unsigned int)(a2 != 0LL), a2);
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    v6 = v4;
    v7 = (int *)&v6;
    v8 = 4LL;
    EtwTraceKernelEvent((unsigned int)&v7, 1, -2147450880, 4649, 5249026);
  }
  return v4;
}

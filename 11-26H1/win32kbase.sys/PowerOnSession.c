/*
 * XREFs of ?PowerOnSession@@YAXW4POWER_MONITOR_REQUEST_REASON@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4_POWERON_LOC@@@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ?PowerOnSession@Power@InputTraceLogging@@SAXW4POWER_MONITOR_REQUEST_REASON@@W4_POWERON_LOC@@@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     EtwTracePowerOnMonitorEnd
 *     EtwTracPowerOnMonitoreBegin
 */

NTSTATUS __fastcall PowerOnSession(unsigned int a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  int Buffer; // [rsp+60h] [rbp+18h] BYREF

  Buffer = a3;
  v4 = 0;
  EtwTracPowerOnMonitoreBegin(0LL, a2, a3);
  InputTraceLogging::Power::PowerOnSession(a1);
  if ( !*(_WORD *)(W32GetUserSessionState(v6, v5, v7) + 70120) )
  {
    Buffer = 1;
    ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
    v4 = 1;
  }
  UpdateSessionPowerState(1LL, a1, v8);
  if ( v4 )
  {
    Buffer = 3;
    ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
  }
  return EtwTracePowerOnMonitorEnd(0LL, v9, v10);
}

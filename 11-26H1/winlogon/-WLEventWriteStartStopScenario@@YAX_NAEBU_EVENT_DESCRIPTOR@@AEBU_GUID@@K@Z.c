/*
 * XREFs of ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@K@Z @ 0x14004435C
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004B700 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

void __fastcall WLEventWriteStartStopScenario(
        __int64 a1,
        const struct _EVENT_DESCRIPTOR *a2,
        const struct _GUID *a3,
        int a4)
{
  GUID v6; // xmm0
  GUID ActivityId; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = a4;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, a2) )
    {
      v6 = *a3;
      v8[1] = 4LL;
      v8[0] = &v9;
      ActivityId = v6;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteStartScenario(g_TraceRegHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
}

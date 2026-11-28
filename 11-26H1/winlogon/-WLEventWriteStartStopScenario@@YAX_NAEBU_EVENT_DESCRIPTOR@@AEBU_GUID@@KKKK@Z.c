/*
 * XREFs of ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z @ 0x1400903A8
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

void __fastcall WLEventWriteStartStopScenario(
        __int64 a1,
        const struct _EVENT_DESCRIPTOR *a2,
        const struct _GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  GUID v8; // xmm0
  GUID ActivityId; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v10[8]; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+A8h] [rbp+28h] BYREF

  v11 = a4;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop) )
    {
      v8 = *a3;
      v10[0] = &v11;
      v10[1] = 4LL;
      v10[2] = &a5;
      v10[4] = &a6;
      v10[3] = 4LL;
      v10[6] = &a7;
      v10[5] = 4LL;
      v10[7] = 4LL;
      ActivityId = v8;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteEndScenario(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
}

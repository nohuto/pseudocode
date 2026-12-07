/*
 * XREFs of ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     __security_check_cookie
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  char *v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  char *v13; // [rsp+50h] [rbp-30h]
  __int64 v14; // [rsp+58h] [rbp-28h]
  char *v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+A8h] [rbp+28h] BYREF

  v17 = a4;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop) )
    {
      v8 = *a3;
      UserData.Ptr = (ULONGLONG)&v17;
      *(_QWORD *)&UserData.Size = 4LL;
      v11 = &a5;
      v13 = &a6;
      v12 = 4LL;
      v15 = &a7;
      v14 = 4LL;
      v16 = 4LL;
      ActivityId = v8;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteEndScenario(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop, 4u, &UserData);
    }
  }
}

/*
 * XREFs of ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x14003C300
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BE20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

void __fastcall WLEventWriteWinSqmUserSessionChange(PCEVENT_DESCRIPTOR EventDescriptor, int a2, void *a3)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF
  DWORD LengthSid; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+68h] [rbp+10h] BYREF

  if ( a3 )
  {
    v8 = a2;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, EventDescriptor) )
      {
        v5[1] = 4LL;
        v5[0] = &v8;
        LengthSid = GetLengthSid(a3);
        v5[2] = a3;
        v7 = 0;
        EtwEventWrite(g_TraceRegHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
      }
    }
  }
}

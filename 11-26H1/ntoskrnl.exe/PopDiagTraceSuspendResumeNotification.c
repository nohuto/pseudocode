/*
 * XREFs of PopDiagTraceSuspendResumeNotification
 * Callers:
 *     PopSendSuspendResumeApplicationNotification
 *     PopSendSuspendResumeServiceNotification
 * Callees:
 *     PopDiagTraceEventNoPayload
 */

void __fastcall PopDiagTraceSuspendResumeNotification(char a1, char a2, char a3)
{
  __int64 *v3; // rcx
  __int64 *v4; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = POP_ETW_EVENT_SUSPENDAPPS_NOTIFICATION;
      v4 = (__int64 *)&POP_ETW_EVENT_SUSPENDAPPS_NOTIFICATION_END;
    }
    else
    {
      v3 = POP_ETW_EVENT_SUSPENDSERVICES_NOTIFICATION;
      v4 = POP_ETW_EVENT_SUSPENDSERVICES_NOTIFICATION_END;
    }
  }
  else if ( a2 )
  {
    v3 = POP_ETW_EVENT_RESUMEAPPS_NOTIFICATION;
    v4 = POP_ETW_EVENT_RESUMEAPPS_NOTIFICATION_END;
  }
  else
  {
    v3 = POP_ETW_EVENT_RESUMESERVICES_NOTIFICATION;
    v4 = POP_ETW_EVENT_RESUMESERVICES_NOTIFICATION_END;
  }
  if ( !a3 )
  {
    v3 = v4;
  }
  PopDiagTraceEventNoPayload((PCEVENT_DESCRIPTOR)v3);
}

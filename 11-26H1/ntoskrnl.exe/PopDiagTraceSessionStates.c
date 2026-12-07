/*
 * XREFs of PopDiagTraceSessionStates
 * Callers:
 *     NtPowerInformation
 *     PopSessionConnected
 *     PopSessionConnectedV2
 *     PopSessionDisconnected
 *     PopSessionWinlogonNotification
 *     PopSetSessionDisplayStatus
 *     PopSetSessionUserStatus
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopDiagTraceSessionStates(PCEVENT_DESCRIPTOR EventDescriptor, int a2, int a3)
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  int *v5; // [rsp+40h] [rbp-28h]
  __int64 v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+78h] [rbp+10h] BYREF
  int v8; // [rsp+80h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, EventDescriptor) )
    {
      UserData.Ptr = (ULONGLONG)&v7;
      *(_QWORD *)&UserData.Size = 4LL;
      v5 = &v8;
      v6 = 4LL;
      EtwWrite(PopDiagHandle, EventDescriptor, 0LL, 2u, &UserData);
    }
  }
}

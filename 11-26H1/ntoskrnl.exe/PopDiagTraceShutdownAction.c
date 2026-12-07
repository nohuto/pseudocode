/*
 * XREFs of PopDiagTraceShutdownAction
 * Callers:
 *     PopExecutePowerAction
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     SshSessionManagerTraceShutdownAction
 */

__int64 __fastcall PopDiagTraceShutdownAction(int a1, int a2, int a3, struct _KLOCK_ENTRIES *a4)
{
  int v7; // [rsp+40h] [rbp-19h] BYREF
  int v8; // [rsp+44h] [rbp-15h] BYREF
  int v9; // [rsp+50h] [rbp-9h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp+7h] BYREF
  int *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  int *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]

  v9 = a2;
  v7 = 0;
  v8 = 0;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_SHUTDOWN_ACTION) )
  {
    UserData.Ptr = (ULONGLONG)&v7;
    v7 = a1;
    v11 = &v9;
    v8 = a3;
    v13 = &v8;
    *(_QWORD *)&UserData.Size = 4LL;
    v12 = 4LL;
    v14 = 4LL;
    EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_SHUTDOWN_ACTION, 0LL, 0, 0LL, 0LL, 3u, &UserData);
  }
  return SshSessionManagerTraceShutdownAction(a1, v9, a3, a4);
}

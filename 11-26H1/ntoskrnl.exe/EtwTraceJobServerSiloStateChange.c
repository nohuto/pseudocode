/*
 * XREFs of EtwTraceJobServerSiloStateChange
 * Callers:
 *     PspBeginServerSiloShutdown
 *     PspCompleteServerSiloShutdownDeferred
 *     PspConvertSiloToServerSilo
 *     PspNotifyServerSiloCreation
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

BOOLEAN __fastcall EtwTraceJobServerSiloStateChange(_EJOB *a1, int a2)
{
  BOOLEAN result; // al
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-40h] BYREF
  unsigned int *p_JobId; // [rsp+40h] [rbp-30h]
  __int64 v6; // [rsp+48h] [rbp-28h]
  int *v7; // [rsp+50h] [rbp-20h]
  __int64 v8; // [rsp+58h] [rbp-18h]
  int v9; // [rsp+88h] [rbp+18h] BYREF

  v9 = a2;
  result = EtwEventEnabled(EtwpPsProvRegHandle, &JobServerSiloStateChange);
  if ( result )
  {
    UserData.Ptr = (ULONGLONG)&a1->ContainerId;
    *(_QWORD *)&UserData.Size = 16LL;
    p_JobId = &a1->JobId;
    v6 = 4LL;
    v7 = &v9;
    v8 = 4LL;
    return EtwWrite(EtwpPsProvRegHandle, &JobServerSiloStateChange, 0LL, 3u, &UserData);
  }
  return result;
}

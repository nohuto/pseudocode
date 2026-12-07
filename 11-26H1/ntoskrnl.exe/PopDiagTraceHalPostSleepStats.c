/*
 * XREFs of PopDiagTraceHalPostSleepStats
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwWrite
 */

char PopDiagTraceHalPostSleepStats()
{
  int v0; // eax
  int v2; // [rsp+30h] [rbp-39h] BYREF
  __int128 v3; // [rsp+38h] [rbp-31h] BYREF
  __int64 v4; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-19h] BYREF
  char *v6; // [rsp+60h] [rbp-9h]
  __int64 v7; // [rsp+68h] [rbp-1h]
  char *v8; // [rsp+70h] [rbp+7h]
  __int64 v9; // [rsp+78h] [rbp+Fh]
  char *v10; // [rsp+80h] [rbp+17h]
  __int64 v11; // [rsp+88h] [rbp+1Fh]
  __int64 *v12; // [rsp+90h] [rbp+27h]
  __int64 v13; // [rsp+98h] [rbp+2Fh]
  char *v14; // [rsp+A0h] [rbp+37h]
  __int64 v15; // [rsp+A8h] [rbp+3Fh]

  LOBYTE(v0) = 0;
  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v0) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_HAL_POST_SLEEP_STATS);
    if ( (_BYTE)v0 )
    {
      v0 = guard_dispatch_icall_no_overrides(60LL, 24LL, &v3, &v2);
      if ( v0 >= 0 && v2 == 24 )
      {
        UserData.Ptr = (ULONGLONG)&v3;
        *(_QWORD *)&UserData.Size = 4LL;
        v6 = (char *)&v3 + 4;
        v7 = 4LL;
        v8 = (char *)&v3 + 8;
        v9 = 4LL;
        v10 = (char *)&v3 + 12;
        v12 = &v4;
        v14 = (char *)&v4 + 4;
        v11 = 4LL;
        v13 = 4LL;
        v15 = 4LL;
        LOBYTE(v0) = EtwWrite(PopDiagHandle, &POP_ETW_EVENT_HAL_POST_SLEEP_STATS, 0LL, 6u, &UserData);
      }
    }
  }
  return v0;
}

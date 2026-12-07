/*
 * XREFs of PopDiagTracePowerStateEventRundown
 * Callers:
 *     PopDiagTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void PopDiagTracePowerStateEventRundown()
{
  __int64 i; // rbx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-48h] BYREF
  char *v2; // [rsp+40h] [rbp-38h]
  __int64 v3; // [rsp+48h] [rbp-30h]
  char *v4; // [rsp+50h] [rbp-28h]
  __int64 v5; // [rsp+58h] [rbp-20h]

  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_POWER_STATE_RUNDOWN) )
  {
    for ( i = 0LL; i != 56; ++i )
    {
      *(_QWORD *)&UserData.Size = 4LL;
      v3 = 4LL;
      v5 = 8LL;
      UserData.Ptr = (ULONGLONG)&PopPowerEventTable + 48 * i;
      v2 = (char *)&PopPowerEventTable + 48 * i + 16;
      v4 = (char *)&PopPowerEventTable + 48 * i + 32;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_POWER_STATE_RUNDOWN, 0LL, 3u, &UserData);
    }
  }
}

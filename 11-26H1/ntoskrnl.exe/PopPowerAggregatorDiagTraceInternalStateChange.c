/*
 * XREFs of PopPowerAggregatorDiagTraceInternalStateChange
 * Callers:
 *     PopPowerAggregatorSetCurrentState
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopPowerAggregatorDiagTraceInternalStateChange(ULONGLONG a1, __int64 a2)
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  __int64 v3; // [rsp+40h] [rbp-28h]
  __int64 v4; // [rsp+48h] [rbp-20h]

  UserData.Ptr = a1;
  *(_QWORD *)&UserData.Size = 4LL;
  v3 = a2;
  v4 = 4LL;
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_POWER_AGGREGATOR_INTERNAL_STATE_CHANGE) )
    {
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_POWER_AGGREGATOR_INTERNAL_STATE_CHANGE, 0LL, 2u, &UserData);
    }
  }
}

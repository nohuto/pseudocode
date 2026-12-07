/*
 * XREFs of PopDiagTraceFxDeviceDirectedTransition
 * Callers:
 *     PopFxHandleDirectedPowerTransition
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PopFxAddLogEntry
 */

BOOLEAN __fastcall PopDiagTraceFxDeviceDirectedTransition(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebx
  BOOLEAN result; // al
  int v4; // [rsp+40h] [rbp-40h] BYREF
  __int64 v5; // [rsp+48h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-30h] BYREF
  int *v7; // [rsp+60h] [rbp-20h]
  __int64 v8; // [rsp+68h] [rbp-18h]

  v2 = a2;
  v5 = a1;
  v4 = 0;
  result = (unsigned __int8)PopFxAddLogEntry(a1, 0, 25, a2);
  if ( PopDiagHandleRegistered )
  {
    result = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_POWER_TRANSITION_START);
    if ( result )
    {
      UserData.Ptr = (ULONGLONG)&v5;
      v4 = v2;
      v7 = &v4;
      *(_QWORD *)&UserData.Size = 8LL;
      v8 = 4LL;
      return EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_POWER_TRANSITION_START, 0LL, 0, 0LL, 0LL, 2u, &UserData);
    }
  }
  return result;
}

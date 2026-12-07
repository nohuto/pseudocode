/*
 * XREFs of PopDiagTraceTripPointExceeded
 * Callers:
 *     PopDiagTraceUsermodeTripPointExceeded
 *     PopDiagTraceZoneCriticalTripPointExceeded
 *     PopDiagTraceZoneS4TripPointExceeded
 *     PopThermalProcessUsermodeEvent
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopDiagTraceTripPointExceeded(unsigned __int16 a1, __int64 a2, int a3, const EVENT_DESCRIPTOR *a4)
{
  __int64 v6; // [rsp+30h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-9h] BYREF
  __int64 v8; // [rsp+50h] [rbp+7h]
  int v9; // [rsp+58h] [rbp+Fh]
  int v10; // [rsp+5Ch] [rbp+13h]
  __int64 *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  int *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  unsigned __int16 v15; // [rsp+B0h] [rbp+67h] BYREF
  int v16; // [rsp+C0h] [rbp+77h] BYREF

  v16 = a3;
  v15 = a1;
  v6 = 0LL;
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, a4) )
    {
      UserData.Ptr = (ULONGLONG)&v15;
      *(_QWORD *)&UserData.Size = 2LL;
      v9 = 2 * v15;
      v8 = a2;
      v10 = 0;
      v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v11 = &v6;
      v13 = &v16;
      v12 = 8LL;
      v14 = 4LL;
      EtwWrite(PopDiagHandle, a4, 0LL, 4u, &UserData);
    }
  }
}

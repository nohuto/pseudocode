/*
 * XREFs of PpmEventHiddenProcessorThermalCapChange
 * Callers:
 *     PpmRegisterPerfCap
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

BOOLEAN __fastcall PpmEventHiddenProcessorThermalCapChange(__int64 a1, int a2, int a3)
{
  BOOLEAN result; // al
  __int16 v5; // [rsp+48h] [rbp-9h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+7h] BYREF
  __int64 v7; // [rsp+68h] [rbp+17h]
  __int64 v8; // [rsp+70h] [rbp+1Fh]
  int *v9; // [rsp+78h] [rbp+27h]
  __int64 v10; // [rsp+80h] [rbp+2Fh]
  int *v11; // [rsp+88h] [rbp+37h]
  __int64 v12; // [rsp+90h] [rbp+3Fh]
  int v13; // [rsp+C0h] [rbp+6Fh] BYREF
  int v14; // [rsp+C8h] [rbp+77h] BYREF

  v14 = a3;
  v13 = a2;
  result = 0;
  v5 = 0;
  if ( PpmEtwRegistered )
  {
    result = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_HIDDEN_PROCESSOR_THERMAL_CAP_CHANGE);
    if ( result )
    {
      v5 = *(unsigned __int8 *)(a1 + 208);
      v10 = 4LL;
      UserData.Ptr = (ULONGLONG)&v5;
      v12 = 4LL;
      v7 = a1 + 209;
      *(_QWORD *)&UserData.Size = 2LL;
      v9 = &v13;
      v11 = &v14;
      v8 = 1LL;
      return EtwWriteEx(PpmEtwHandle, &PPM_ETW_HIDDEN_PROCESSOR_THERMAL_CAP_CHANGE, 0LL, 0, 0LL, 0LL, 4u, &UserData);
    }
  }
  return result;
}

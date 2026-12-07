/*
 * XREFs of PpmEventCoreParkingStateChange
 * Callers:
 *     PpmParkReportUnparkedCore
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

BOOLEAN __fastcall PpmEventCoreParkingStateChange(__int64 a1)
{
  BOOLEAN result; // al
  __int16 v3; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  __int16 *v5; // [rsp+58h] [rbp-28h]
  __int64 v6; // [rsp+60h] [rbp-20h]
  __int64 v7; // [rsp+68h] [rbp-18h]
  __int64 v8; // [rsp+70h] [rbp-10h]

  result = 0;
  v3 = 0;
  if ( PpmEtwRegistered )
  {
    result = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_UNPARK_CORE);
    if ( result )
    {
      UserData.Ptr = (ULONGLONG)&PpmCheckTime;
      v3 = *(unsigned __int8 *)(a1 + 208);
      *(_QWORD *)&UserData.Size = 8LL;
      v5 = &v3;
      v7 = a1 + 209;
      v6 = 2LL;
      v8 = 1LL;
      return EtwWriteEx(PpmEtwHandle, &PPM_ETW_UNPARK_CORE, 0LL, 0, 0LL, 0LL, 3u, &UserData);
    }
  }
  return result;
}

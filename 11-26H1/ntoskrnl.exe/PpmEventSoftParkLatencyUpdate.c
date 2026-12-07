/*
 * XREFs of PpmEventSoftParkLatencyUpdate
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmParkApplyPolicy
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventSoftParkLatencyUpdate(char a1, char a2, int a3)
{
  const EVENT_DESCRIPTOR *v3; // rax
  const EVENT_DESCRIPTOR *v5; // rbx
  BOOL v7; // [rsp+40h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-28h] BYREF
  int *v9; // [rsp+58h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp-10h]
  int v11; // [rsp+90h] [rbp+20h] BYREF

  v11 = a3;
  v7 = 0;
  v3 = &PPM_ETW_SOFT_PARK_LATENCY_UPDATE;
  v5 = (const EVENT_DESCRIPTOR *)PPM_ETW_HIGH_PERF_SOFT_PARK_LATENCY_RUNDOWN;
  if ( !a1 )
  {
    v5 = &PPM_ETW_SOFT_PARK_LATENCY_UPDATE;
  }
  if ( PpmEtwRegistered )
  {
    LOBYTE(v3) = EtwEventEnabled(PpmEtwHandle, v5);
    if ( (_BYTE)v3 )
    {
      *(_QWORD *)&UserData.Size = 4LL;
      v10 = 4LL;
      v7 = a2 != 0;
      UserData.Ptr = (ULONGLONG)&v7;
      v9 = &v11;
      LOBYTE(v3) = EtwWriteEx(PpmEtwHandle, v5, 0LL, 0, 0LL, 0LL, 2u, &UserData);
    }
  }
  return (char)v3;
}

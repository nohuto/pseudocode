/*
 * XREFs of PpmEventHiddenProcessorPerformance
 * Callers:
 *     PpmEventTraceProcessorPerformance
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

BOOLEAN __fastcall PpmEventHiddenProcessorPerformance(__int64 a1, int a2, int a3, int a4)
{
  BOOLEAN result; // al
  __int16 v6; // [rsp+38h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-9h] BYREF
  __int64 v8; // [rsp+58h] [rbp+7h]
  __int64 v9; // [rsp+60h] [rbp+Fh]
  int *v10; // [rsp+68h] [rbp+17h]
  __int64 v11; // [rsp+70h] [rbp+1Fh]
  int *v12; // [rsp+78h] [rbp+27h]
  __int64 v13; // [rsp+80h] [rbp+2Fh]
  int *v14; // [rsp+88h] [rbp+37h]
  __int64 v15; // [rsp+90h] [rbp+3Fh]
  int v16; // [rsp+C0h] [rbp+6Fh] BYREF
  int v17; // [rsp+C8h] [rbp+77h] BYREF
  int v18; // [rsp+D0h] [rbp+7Fh] BYREF

  v18 = a4;
  v17 = a3;
  v16 = a2;
  result = 0;
  v6 = 0;
  if ( PpmEtwRegistered )
  {
    result = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_HIDDEN_PROCESSOR_CURRENT_PERF_RUNDOWN);
    if ( result )
    {
      v6 = *(unsigned __int8 *)(a1 + 208);
      *(_QWORD *)&UserData.Size = 2LL;
      UserData.Ptr = (ULONGLONG)&v6;
      v8 = a1 + 209;
      v10 = &v16;
      v12 = &v17;
      v14 = &v18;
      v9 = 1LL;
      v11 = 4LL;
      v13 = 4LL;
      v15 = 4LL;
      return EtwWrite(PpmEtwHandle, &PPM_ETW_HIDDEN_PROCESSOR_CURRENT_PERF_RUNDOWN, 0LL, 5u, &UserData);
    }
  }
  return result;
}

/*
 * XREFs of RtlpLogCapabilityCheckLatency
 * Callers:
 *     RtlCapabilityCheck
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RtlRunOnceExecuteOnce
 */

signed __int16 __fastcall RtlpLogCapabilityCheckLatency(_QWORD *a1, _QWORD *a2, char a3, char a4, char a5, char a6)
{
  signed __int16 result; // ax
  __int64 v11; // r8
  __int64 v12; // rax
  char v13; // [rsp+30h] [rbp-69h] BYREF
  char v14; // [rsp+31h] [rbp-68h] BYREF
  char v15; // [rsp+32h] [rbp-67h] BYREF
  char v16; // [rsp+33h] [rbp-66h] BYREF
  LONGLONG v17; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v18[32]; // [rsp+40h] [rbp-59h] BYREF
  LONGLONG *v19; // [rsp+60h] [rbp-39h]
  __int64 v20; // [rsp+68h] [rbp-31h]
  char *v21; // [rsp+70h] [rbp-29h]
  __int64 v22; // [rsp+78h] [rbp-21h]
  char *v23; // [rsp+80h] [rbp-19h]
  __int64 v24; // [rsp+88h] [rbp-11h]
  char *v25; // [rsp+90h] [rbp-9h]
  __int64 v26; // [rsp+98h] [rbp-1h]
  char *v27; // [rsp+A0h] [rbp+7h]
  __int64 v28; // [rsp+A8h] [rbp+Fh]

  result = RtlRunOnceExecuteOnce(&RtlpCapChkTelemetryRunOnceCtx, RtlpCapChkTelemetryRunOnce, 0LL, 0LL);
  if ( a1 )
  {
    if ( a2 )
    {
      if ( RtlpPerformanceCounterFrequency.QuadPart )
      {
        if ( *a1 )
        {
          if ( *a2 )
          {
            result = _InterlockedDecrement16(&TelemetryEventThrottle);
            if ( !result )
            {
              if ( (unsigned int)dword_140E08740 > 5 && tlgKeywordOn((__int64)&dword_140E08740, 0x200000000000LL) )
              {
                v12 = 1000000LL * (*a2 - *a1);
                v20 = 8LL;
                v13 = a3;
                v22 = 1LL;
                v17 = v12 / RtlpPerformanceCounterFrequency.QuadPart;
                v19 = &v17;
                v21 = &v13;
                v23 = &v14;
                v15 = a5;
                v25 = &v15;
                v16 = a6;
                v27 = &v16;
                v14 = a4;
                v24 = 1LL;
                v26 = 1LL;
                v28 = 1LL;
                tlgWriteTransfer_EtwWriteTransfer(&dword_140E08740, byte_1400558D3, v11, 0LL, 7, v18);
              }
              result = TelemetryEventThrottle;
              TelemetryEventThrottle = 100;
            }
          }
        }
      }
    }
  }
  return result;
}

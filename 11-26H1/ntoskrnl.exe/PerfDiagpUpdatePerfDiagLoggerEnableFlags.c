/*
 * XREFs of PerfDiagpUpdatePerfDiagLoggerEnableFlags
 * Callers:
 *     PerfDiagpProxyWorker
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     NtTraceControl
 *     PerfDiagpInitializeLoggerInfo
 *     RtlpQueryRegistryValues
 */

NTSTATUS __fastcall PerfDiagpUpdatePerfDiagLoggerEnableFlags(const WCHAR *a1, __int64 a2)
{
  NTSTATUS result; // eax
  unsigned int v5; // ebx
  ULONG OutputBufferLength; // [rsp+20h] [rbp-79h]
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-69h] BYREF
  int v8[4]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v9; // [rsp+50h] [rbp-49h]
  _OWORD *v10; // [rsp+58h] [rbp-41h]
  int v11; // [rsp+60h] [rbp-39h]
  _OWORD Src[3]; // [rsp+B0h] [rbp+17h] BYREF

  ReturnLength[0] = 0;
  memset(Src, 0, sizeof(Src));
  memset_0(v8, 0, 0x70uLL);
  v8[2] = 32;
  v9 = a2;
  v10 = Src;
  v11 = 3;
  LODWORD(Src[0]) = 48;
  result = RtlpQueryRegistryValues(2, a1, (__int64)v8, 0LL, OutputBufferLength, 1);
  if ( result >= 0 )
  {
    if ( DWORD1(Src[0]) == 3 )
    {
      v5 = Src[0];
      if ( LODWORD(Src[0]) <= 0x28 )
      {
        memmove(&unk_140F04948, (char *)Src + 8, LODWORD(Src[0]));
        PerfDiagpInitializeLoggerInfo(1, v5 >> 2);
        return NtTraceControl(
                 EtwUpdateLoggerCode,
                 &OutputBuffer,
                 OutputBuffer,
                 &OutputBuffer,
                 OutputBuffer,
                 ReturnLength);
      }
      else
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
    }
    else
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  return result;
}

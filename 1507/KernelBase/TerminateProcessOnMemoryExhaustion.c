/*
 * XREFs of TerminateProcessOnMemoryExhaustion @ 0x1800C3100
 * Callers:
 *     <none>
 * Callees:
 *     RaiseFailFastException @ 0x180004DE0 (RaiseFailFastException.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

void __stdcall TerminateProcessOnMemoryExhaustion(SIZE_T FailedAllocationSize)
{
  unsigned int v1; // ebx
  ULONG_PTR v3; // rdi
  ULONG_PTR v4; // rsi
  ULONG_PTR v5; // r14
  ULONG ReturnLength[4]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v7[56]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v8; // [rsp+80h] [rbp-88h]
  EXCEPTION_RECORD pExceptionRecord; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v10[6]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE ProcessInformation[72]; // [rsp+158h] [rbp+50h] BYREF
  ULONG_PTR v12; // [rsp+1A0h] [rbp+98h]
  ULONG_PTR v13; // [rsp+1C0h] [rbp+B8h]
  _BYTE JobInformation[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int v15; // [rsp+1D8h] [rbp+D0h]
  ULONG_PTR v16; // [rsp+240h] [rbp+138h]
  ULONG_PTR v17; // [rsp+258h] [rbp+150h]
  void *retaddr; // [rsp+290h] [rbp+188h]

  v1 = 0;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( NtQueryInformationJobObject(0LL, JobObjectExtendedLimitInformation, JobInformation, 0x98u, ReturnLength) >= 0 )
  {
    v3 = v16;
    if ( (v15 & 0x200000) != 0 )
      v3 = v17;
  }
  if ( NtQueryInformationJobObject(0LL, JobObjectReserved11Information, v10, 0x28u, ReturnLength) < 0 )
  {
    if ( NtQueryInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessVmCounters,
           ProcessInformation,
           0x70u,
           ReturnLength) >= 0 )
    {
      v4 = v12;
      v5 = v13;
    }
  }
  else
  {
    v4 = v10[0];
    v5 = v10[2];
  }
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasicInformation, v7, 0x40u, ReturnLength) >= 0 )
    v1 = (v8 >> 5) & 1;
  memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  pExceptionRecord.ExceptionAddress = retaddr;
  pExceptionRecord.ExceptionInformation[4] = v1;
  pExceptionRecord.ExceptionCode = -1073741395;
  pExceptionRecord.NumberParameters = 5;
  pExceptionRecord.ExceptionInformation[0] = FailedAllocationSize;
  pExceptionRecord.ExceptionInformation[1] = v4;
  pExceptionRecord.ExceptionInformation[2] = v5;
  pExceptionRecord.ExceptionInformation[3] = v3;
  RaiseFailFastException(&pExceptionRecord, 0LL, 0);
}

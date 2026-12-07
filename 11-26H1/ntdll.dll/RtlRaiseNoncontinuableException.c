/*
 * XREFs of RtlRaiseNoncontinuableException
 * Callers:
 *     RtlRaiseStatus
 * Callees:
 *     RtlDispatchException
 *     RtlpCaptureContext2
 *     RtlpPopContextSsp
 *     ZwRaiseException
 */

void RtlRaiseNoncontinuableException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord)
{
  BOOLEAN v2; // r8
  BOOLEAN v3; // [rsp+0h] [rbp-18h]
  DWORD64 retaddr; // [rsp+18h] [rbp+0h]
  char v7; // [rsp+20h] [rbp+8h] BYREF

  v3 = v2;
  RtlpCaptureContext2((__int64)ContextRecord);
  RtlpPopContextSsp((__int64)ContextRecord);
  ContextRecord->Rsp = (DWORD64)&v7;
  ContextRecord->Rip = retaddr;
  if ( ExceptionRecord->ExceptionAddress == (void *)-1LL )
  {
    ExceptionRecord->ExceptionAddress = (void *)ContextRecord->Rip;
  }
  if ( !v3 || NtCurrentPeb()->BeingDebugged )
  {
    ZwRaiseException(ExceptionRecord, ContextRecord, v3);
  }
  else
  {
    RtlDispatchException(ExceptionRecord, ContextRecord);
  }
}

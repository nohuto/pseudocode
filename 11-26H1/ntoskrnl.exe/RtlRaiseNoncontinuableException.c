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
  char v2; // r8
  char v3; // [rsp+0h] [rbp-18h]
  unsigned __int64 retaddr; // [rsp+18h] [rbp+0h]
  char v7; // [rsp+20h] [rbp+8h] BYREF

  v3 = v2;
  RtlpCaptureContext2((__int64)ContextRecord);
  RtlpPopContextSsp((__int64)ContextRecord);
  ContextRecord->Rsp = (unsigned __int64)&v7;
  ContextRecord->Rip = retaddr;
  if ( ExceptionRecord->ExceptionAddress == (void *)-1LL )
  {
    ExceptionRecord->ExceptionAddress = (void *)ContextRecord->Rip;
  }
  if ( v3 )
  {
    RtlDispatchException(ExceptionRecord, ContextRecord);
  }
  else
  {
    ZwRaiseException(ExceptionRecord, ContextRecord, 0);
  }
}

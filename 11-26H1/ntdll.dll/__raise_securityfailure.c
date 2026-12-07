/*
 * XREFs of __raise_securityfailure
 * Callers:
 *     __report_securityfailure
 * Callees:
 *     RtlUnhandledExceptionFilter
 *     ZwTerminateProcess
 */

NTSTATUS __fastcall _raise_securityfailure(_EXCEPTION_POINTERS *a1)
{
  RtlUnhandledExceptionFilter(a1);
  return ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_STACK_BUFFER_OVERRUN);
}

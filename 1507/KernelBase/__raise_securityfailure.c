/*
 * XREFs of __raise_securityfailure @ 0x180075AB4
 * Callers:
 *     __report_securityfailure @ 0x180075C48 (__report_securityfailure.c)
 * Callees:
 *     RtlUnhandledExceptionFilter_0 @ 0x180075F0C (RtlUnhandledExceptionFilter_0.c)
 */

NTSTATUS __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *a1)
{
  RtlUnhandledExceptionFilter_0(a1);
  return NtTerminateProcess_0((HANDLE)0xFFFFFFFFFFFFFFFFLL, -1073740791);
}

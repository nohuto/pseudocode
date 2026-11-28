/*
 * XREFs of __report_securityfailure @ 0x180075C48
 * Callers:
 *     __report_rangecheckfailure @ 0x180075C30 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x180075AB4 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x180075EE8 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1801B6410 = retaddr;
  dword_1801B6400 = -1073740791;
  dword_1801B6404 = 1;
  dword_1801B6418 = 1;
  unk_1801B6420 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

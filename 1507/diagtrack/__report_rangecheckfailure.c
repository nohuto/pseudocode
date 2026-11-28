/*
 * XREFs of __report_rangecheckfailure @ 0x1800DD888
 * Callers:
 *     ?StartSession@CTpLogger@@QEAAJPEBG@Z @ 0x1800C92A8 (-StartSession@CTpLogger@@QEAAJPEBG@Z.c)
 * Callees:
 *     __raise_securityfailure @ 0x1800DD6C8 (__raise_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _IMAGE_RUNTIME_FUNCTION_ENTRY *FunctionEntry; // [rsp+40h] [rbp-38h]
  DWORD64 ControlPc; // [rsp+48h] [rbp-30h]
  unsigned __int64 ImageBase; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp-20h] BYREF
  PVOID HandlerData; // [rsp+60h] [rbp-18h] BYREF

  RtlCaptureContext(&ContextRecord);
  ControlPc = ContextRecord.Rip;
  FunctionEntry = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, 0LL);
  if ( FunctionEntry )
  {
    RtlVirtualUnwind(0, ImageBase, ControlPc, FunctionEntry, &ContextRecord, &HandlerData, &EstablisherFrame, 0LL);
  }
  else
  {
    ContextRecord.Rip = *(_QWORD *)ContextRecord.Rsp;
    ContextRecord.Rsp += 8LL;
  }
  qword_1801440C0 = ContextRecord.Rip;
  dword_1801440B0 = -1073740791;
  dword_1801440B4 = 1;
  dword_1801440C8 = 1;
  qword_1801440D0[0] = 8LL;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

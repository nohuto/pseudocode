/*
 * XREFs of __report_rangecheckfailure @ 0x18013AEC8
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18021A754 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?IEHGetFullTextFromRange@@YAJPEAUITfRange@@KPEAPEAG@Z @ 0x18056699C (-IEHGetFullTextFromRange@@YAJPEAUITfRange@@KPEAPEAG@Z.c)
 *     ?IEHGetTextAndCompositionInfo@@YAJPEAUITfContext@@PEAUITfRange@@KHPEAPEAGPEAI3@Z @ 0x180566B44 (-IEHGetTextAndCompositionInfo@@YAJPEAUITfContext@@PEAUITfRange@@KHPEAPEAGPEAI3@Z.c)
 * Callees:
 *     __raise_securityfailure @ 0x18013AD08 (__raise_securityfailure.c)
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
  qword_18072E5D0 = ContextRecord.Rip;
  dword_18072E5C0 = -1073740791;
  dword_18072E5C4 = 1;
  dword_18072E5D8 = 1;
  qword_18072E5E0[0] = 8LL;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

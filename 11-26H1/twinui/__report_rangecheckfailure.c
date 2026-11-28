/*
 * XREFs of __report_rangecheckfailure @ 0x1801068CC
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18018B220 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18024E84C (-_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __report_securityfailure @ 0x1801068E8 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}

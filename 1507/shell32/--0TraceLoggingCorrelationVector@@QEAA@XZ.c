/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x180132C80
 * Callers:
 *     RunFileDlg @ 0x180120980 (RunFileDlg.c)
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x180128638 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x180128694 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180136B5C (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Base64Encode@$0EA@@?A0xdbb74213@@YAXPEBE_KAEAY0EA@D@Z @ 0x180132CF4 (--$Base64Encode@$0EA@@-A0xdbb74213@@YAXPEBE_KAEAY0EA@D@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(
        TraceLoggingCorrelationVector *this)
{
  __int64 v2; // rdx
  TraceLoggingCorrelationVector *result; // rax
  GUID pguid; // [rsp+20h] [rbp-28h] BYREF

  *((_QWORD *)this + 8) = 17LL;
  *((_QWORD *)this + 9) = 0x1300000000LL;
  CoCreateGuid(&pguid);
  memset_0(this, 0, 0x40uLL);
  `anonymous namespace'::Base64Encode<64>(&pguid, v2, this);
  result = this;
  *((_BYTE *)this + 16) = 46;
  return result;
}

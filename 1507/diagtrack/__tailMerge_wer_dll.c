/*
 * XREFs of __tailMerge_wer_dll @ 0x1800DDE70
 * Callers:
 *     __imp_load_WerReportSubmit @ 0x1800DDE50 (__imp_load_WerReportSubmit.c)
 *     __imp_load_WerReportCreate @ 0x1800DDEF0 (__imp_load_WerReportCreate.c)
 *     __imp_load_WerReportSetParameter @ 0x1800DDF10 (__imp_load_WerReportSetParameter.c)
 *     __imp_load_WerpSetIntegratorReportId @ 0x1800DDF30 (__imp_load_WerpSetIntegratorReportId.c)
 *     __imp_load_WerReportCloseHandle @ 0x1800DDF50 (__imp_load_WerReportCloseHandle.c)
 *     __imp_load_WerReportAddFile @ 0x1800DDF70 (__imp_load_WerReportAddFile.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800DCA40 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wer_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rax
  FARPROC Helper2; // rax

  Helper2 = _delayLoadHelper2((unsigned int *)&_DELAY_IMPORT_DESCRIPTOR_wer_dll, v4);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))Helper2)(a1, a2, a3, a4);
}

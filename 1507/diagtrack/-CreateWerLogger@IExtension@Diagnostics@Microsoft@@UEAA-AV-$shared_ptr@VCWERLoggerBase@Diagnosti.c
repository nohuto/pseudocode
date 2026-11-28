/*
 * XREFs of ?CreateWerLogger@IExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x180008010
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Resetp@VCWERLoggerBase@Diagnostics@Microsoft@@@?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@AEAAXPEAVCWERLoggerBase@Diagnostics@Microsoft@@@Z @ 0x180007F4C (--$_Resetp@VCWERLoggerBase@Diagnostics@Microsoft@@@-$shared_ptr@VCWERLoggerBase@Diagnostics@Micr.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IExtension::CreateWerLogger(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>::_Resetp<Microsoft::Diagnostics::CWERLoggerBase>(a2);
  return a2;
}

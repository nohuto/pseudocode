/*
 * XREFs of ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18000B0F4
 * Callers:
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA?AV?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@3@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_WER_REPORT_TYPE@@00AEBU_GUID@@@Z @ 0x18002C03C (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA-AV-$HandleT@UWerReportHandleTraits@@@Wr.c)
 * Callees:
 *     ?_LoadSharedStringResource@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18000B020 (-_LoadSharedStringResource@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@I@.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CGlobal::LoadSharedStringResource(_QWORD *a1, UINT a2)
{
  _LoadSharedStringResource(a1, a2);
  return a1;
}

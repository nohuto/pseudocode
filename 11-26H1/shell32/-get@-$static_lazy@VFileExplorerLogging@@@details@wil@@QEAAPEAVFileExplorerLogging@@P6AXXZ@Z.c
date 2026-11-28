/*
 * XREFs of ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18007165C
 * Callers:
 *     ??$ProgressAggregratorTelemetry_Unregister@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x180071284 (--$ProgressAggregratorTelemetry_Unregister@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@Progr.c)
 *     ??$ProgressAggregratorTelemetry_Register@AEBU_GUID@@KPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@$$QEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x1800713AC (--$ProgressAggregratorTelemetry_Register@AEBU_GUID@@KPEAVCBrowserProgressAggregator@@@ProgressAg.c)
 *     ??$ProgressAggregratorTelemetry_UpdateState@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@AEAW43@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@AEAW4tagBPASCODE@@3@Z @ 0x1800714D4 (--$ProgressAggregratorTelemetry_UpdateState@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAW4.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x18016F430 (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180032BC0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<FileExplorerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, &v6, &v5) && v6 )
  {
    qword_180725ED8 = 0LL;
    v5 = &qword_180725ED0;
    qword_180725ED0 = &HomegroupLogging::`vftable';
    byte_180725EE0 = 0;
    dword_180725EE4 = 0;
    qword_180725EE8 = (struct _tlgProvider_t *)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_180725ED0, qword_180725EE8, v4);
    InitOnceComplete(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, &qword_180725ED0);
  }
  return v5;
}

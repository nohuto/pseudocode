/*
 * XREFs of ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x180068350
 * Callers:
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z @ 0x1803159D0 (-IsEnabled@WindowManagementLogging@@SA_NE_K@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004E4F4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

struct WindowManagementLogging *WindowManagementLogging::Instance(void)
{
  void (*v1)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v2; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v2 = 0;
  if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v2, &v3) && v2 )
  {
    qword_1804DEF28 = 0LL;
    v3 = &qword_1804DEF20;
    qword_1804DEF20 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    byte_1804DEF30 = 0;
    dword_1804DEF34 = 0;
    qword_1804DEF38 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804DEF20, qword_1804DEF38, v1);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804DEF20);
  }
  return (struct WindowManagementLogging *)v3;
}

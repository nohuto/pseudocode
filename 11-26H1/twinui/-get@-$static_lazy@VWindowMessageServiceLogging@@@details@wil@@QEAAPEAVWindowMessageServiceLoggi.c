/*
 * XREFs of ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x18004E9A8
 * Callers:
 *     ?Provider@WindowMessageServiceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18004E988 (-Provider@WindowMessageServiceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004E4F4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<WindowMessageServiceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_1804E0A28 = 0LL;
    v7 = &qword_1804E0A20;
    qword_1804E0A20 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    byte_1804E0A30 = 0;
    dword_1804E0A34 = 0;
    qword_1804E0A38 = (struct _tlgProvider_t *)&`WindowMessageServiceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804E0A20, qword_1804E0A38, v3);
    InitOnceComplete(&`WindowMessageServiceLogging::Instance'::`2'::wrapper, 0, &qword_1804E0A20);
  }
  return v7;
}

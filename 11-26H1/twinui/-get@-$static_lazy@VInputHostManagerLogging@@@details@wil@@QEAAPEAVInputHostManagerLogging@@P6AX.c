/*
 * XREFs of ?get@?$static_lazy@VInputHostManagerLogging@@@details@wil@@QEAAPEAVInputHostManagerLogging@@P6AXXZ@Z @ 0x18004E420
 * Callers:
 *     ?Provider@InputHostManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18004E400 (-Provider@InputHostManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004E4F4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<InputHostManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(&`InputHostManagerLogging::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_1804E1180 = 0LL;
    v7 = &qword_1804E1178;
    qword_1804E1178 = &ImmersiveIconsLogging::`vftable';
    byte_1804E1188 = 0;
    dword_1804E118C = 0;
    qword_1804E1190 = (struct _tlgProvider_t *)&`InputHostManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804E1178, qword_1804E1190, v3);
    InitOnceComplete(&`InputHostManagerLogging::Instance'::`2'::wrapper, 0, &qword_1804E1178);
  }
  return v7;
}

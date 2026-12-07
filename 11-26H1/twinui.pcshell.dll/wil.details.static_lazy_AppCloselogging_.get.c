/*
 * XREFs of ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z
 * Callers:
 *     ?Provider@AppCloselogging@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<AppCloselogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  __int64 *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = HIDWORD(a1);
  v10 = 0LL;
  v8 = 0;
  if ( __std_init_once_begin_initialize(&`AppCloselogging::Instance'::`2'::wrapper, 0, &v8, (LPVOID *)&v10) && v8 )
  {
    v6 = &`AppCloselogging::Instance'::`2'::wrapper;
    v10 = &qword_18092DE38;
    qword_18092DE38 = (__int64)&ShellScreenClippingLogging::`vftable';
    qword_18092DE40 = 0LL;
    byte_18092DE48 = 0;
    dword_18092DE4C = 0;
    qword_18092DE50 = (__int64)&`AppCloselogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v6, v4, v5);
  }
  return v10;
}

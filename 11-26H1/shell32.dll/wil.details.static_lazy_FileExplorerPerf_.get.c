/*
 * XREFs of ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@P6AXXZ@Z
 * Callers:
 *     ?Provider@FileExplorerPerf@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<FileExplorerPerf>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( __std_init_once_begin_initialize(&`FileExplorerPerf::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8) && v9 )
  {
    v6 = &`FileExplorerPerf::Instance'::`2'::wrapper;
    v8 = &qword_180727D58;
    qword_180727D58 = (__int64)&HomegroupLogging::`vftable';
    qword_180727D60 = 0LL;
    byte_180727D68 = 0;
    dword_180727D6C = 0;
    qword_180727D70 = (__int64)&`FileExplorerPerf::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v4, v5);
  }
  return v8;
}

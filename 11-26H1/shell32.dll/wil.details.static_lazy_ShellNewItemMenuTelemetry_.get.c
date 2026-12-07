/*
 * XREFs of ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z
 * Callers:
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`ShellNewItemMenuTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6)
    && v7 )
  {
    v4 = &`ShellNewItemMenuTelemetry::Instance'::`2'::wrapper;
    v6 = &qword_18072C168;
    qword_18072C170 = 0LL;
    qword_18072C168 = (__int64)&ShellNewItemMenuTelemetry::`vftable';
    byte_18072C178 = 0;
    dword_18072C17C = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<FileExplorerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v6;
}

/*
 * XREFs of ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z
 * Callers:
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

bool __fastcall ShellNewItemMenuTelemetry::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx

  v1 = (_DWORD *)wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(
                   a1,
                   (void (__cdecl *)())_lambda_fa40fb0a4d2e6ea96376f9af081e34b4_::_lambda_invoker_cdecl_)[1];
  return v1 && *v1 && tlgKeywordOn((__int64)v1, 0LL);
}

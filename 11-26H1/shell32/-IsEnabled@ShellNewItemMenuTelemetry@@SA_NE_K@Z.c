/*
 * XREFs of ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z @ 0x180264224
 * Callers:
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18002DB00 (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804ED830 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z @ 0x180264260 (-get@-$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@.c)
 */

bool __fastcall ShellNewItemMenuTelemetry::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx

  v1 = *(_DWORD **)(wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(
                      a1,
                      _lambda_fa40fb0a4d2e6ea96376f9af081e34b4_::_lambda_invoker_cdecl_)
                  + 8);
  return v1 && *v1 && tlgKeywordOn((__int64)v1, 0LL);
}

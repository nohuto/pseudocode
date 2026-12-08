/*
 * XREFs of ?IsEnabled@TabletModeTelemetry@@SA_NE_K@Z
 * Callers:
 *     ??$ReverseAppToAppSwitch@PEAUIAppLayout@@AEAPEAUIApplicationView@@W4AppCloseMethod@@@TabletModeTelemetry@@SAX$$QEAPEAUIAppLayout@@AEAPEAUIApplicationView@@$$QEAW4AppCloseMethod@@@Z
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?get@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAAPEAVTabletModeTelemetry@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall TabletModeTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<TabletModeTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_51d33002daa63bfc4d65f85f7f956340_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = (_DWORD *)v1[1];
  if ( v3 && *v3 )
  {
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  }
  return v2;
}

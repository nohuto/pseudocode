/*
 * XREFs of ??$ReverseAppToAppSwitch@PEAUIAppLayout@@AEAPEAUIApplicationView@@W4AppCloseMethod@@@TabletModeTelemetry@@SAX$$QEAPEAUIAppLayout@@AEAPEAUIApplicationView@@$$QEAW4AppCloseMethod@@@Z
 * Callers:
 *     ?GetAppViewCloseOverrideOperation@WindowArrangementView@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@PEAPEAUIAppLayoutOperation@@@Z
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?get@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAAPEAVTabletModeTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@TabletModeTelemetry@@SA_NE_K@Z
 *     ?ReverseAppToAppSwitch_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@W4AppCloseMethod@@@Z
 */

char __fastcall TabletModeTelemetry::ReverseAppToAppSwitch<IAppLayout *,IApplicationView * &,enum AppCloseMethod>(
        __int64 *a1,
        __int64 *a2,
        int *a3)
{
  char result; // al
  __int64 v7; // rcx
  __int64 v8; // rcx

  result = TabletModeTelemetry::IsEnabled((__int64)a1);
  if ( result )
  {
    wil::details::static_lazy<TabletModeTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_51d33002daa63bfc4d65f85f7f956340_::_lambda_invoker_cdecl_);
    return TabletModeTelemetry::ReverseAppToAppSwitch_(v8, *a1, *a2, *a3);
  }
  return result;
}

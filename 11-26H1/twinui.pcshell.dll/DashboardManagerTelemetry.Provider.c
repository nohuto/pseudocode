/*
 * XREFs of ?Provider@DashboardManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$DashboardButtonStatusChangedByBroker@AEAE@DashboardManagerTelemetry@@SAXAEAE@Z
 *     ??$DashboardInteracted@AEAU_GUID@@IAEA_NAEAY00$$CBGPEBGAEAY0BK@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAXAEAU_GUID@@$$QEAIAEA_NAEAY00$$CBG$$QEAPEBGAEAY0BK@$$CBGAEAPEBG@Z
 *     ??$DashboardInteracted@Uguid@winrt@@IAEA_NPEBGPEBGAEAY0BD@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEA_N$$QEAPEBG3AEAY0BD@$$CBGAEAPEBG@Z
 *     ??$DashboardInteracted@Uguid@winrt@@IAEA_NPEBGPEBGAEAY0BG@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEA_N$$QEAPEBG3AEAY0BG@$$CBGAEAPEBG@Z
 *     ??$DashboardInteracted@Uguid@winrt@@IAEB_NPEBGPEBGAEAY0L@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAX$$QEAUguid@winrt@@$$QEAIAEB_N$$QEAPEBG3AEAY0L@$$CBGAEAPEBG@Z
 *     ??$DashboardManager_BrokerCallerValueError@AEAJ@DashboardManagerTelemetry@@SAXAEAJ@Z
 *     ??$DashboardManager_LogBrokerCallerValue@_NAEAY0BAA@G@DashboardManagerTelemetry@@SAX$$QEA_NAEAY0BAA@G@Z
 *     ??$PackageInstalledResultSEA@AEBH_N@DashboardManagerTelemetry@@SAXAEBH$$QEA_N@Z
 *     ??$PackageInstalledResultSEA@H_N@DashboardManagerTelemetry@@SAX$$QEAH$$QEA_N@Z
 *     ??$PackageInstalledResultWEP@H@DashboardManagerTelemetry@@SAX$$QEAH@Z
 *     ??$PackageInstalledResultWPR@AEBH_N@DashboardManagerTelemetry@@SAXAEBH$$QEA_N@Z
 *     ??$PackageInstalledResultWPR@H_N@DashboardManagerTelemetry@@SAX$$QEAH$$QEA_N@Z
 *     ??$TaskbarContext@PEBGAEA_N_N@DashboardManagerTelemetry@@SAX$$QEAPEBGAEA_N$$QEA_N@Z
 *     ??$WebExperienceDelayStarted@AEAPEBG_J@DashboardManagerTelemetry@@SAXAEAPEBG$$QEA_J@Z
 *     ??$WidgetsOverwatchTriggered@_NAEAK@DashboardManagerTelemetry@@SAX$$QEA_NAEAK@Z
 *     ?DashboardActivatorActivatingDashboard@DashboardManagerTelemetry@@SAXXZ
 *     ?DashboardActivatorCreated@DashboardManagerTelemetry@@SAXXZ
 *     ?DashboardActivatorDestroyed@DashboardManagerTelemetry@@SAXXZ
 *     ?DashboardManager_BrokerCallerValueNotSet@DashboardManagerTelemetry@@SAXXZ
 *     ?LockWidgetCanvasRegistryPathCreated@DashboardManagerTelemetry@@SAXXZ
 *     ?RunWidgetCanvasDelayedInitializeAsync@DashboardManagerTelemetry@@SAXXZ
 *     ?RunWidgetCanvasDisabledByPolicy@DashboardManagerTelemetry@@SAXXZ
 *     ?RunWidgetCanvasDisabledByUser@DashboardManagerTelemetry@@SAXXZ
 *     ?WidgetDisabledByPolicy@DashboardManagerTelemetry@@SAXXZ
 *     ?WidgetsOSState_@DashboardManagerTelemetry@@QEAAXK_N000PEBG1100I@Z
 * Callees:
 *     ?get@?$static_lazy@VDashboardManagerTelemetry@@@details@wil@@QEAAPEAVDashboardManagerTelemetry@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall DashboardManagerTelemetry::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<DashboardManagerTelemetry>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_938f0666c6fda9bf7acb6191ba7f32b7_::_lambda_invoker_cdecl_)[1];
}
